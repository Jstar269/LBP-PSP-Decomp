#!/usr/bin/env python3
"""Synthetic tests for tools/lbpconfig.py: the setup steps of docs/GUIDE.md that need no game or compiler."""
from __future__ import annotations

import io
import json
import os
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import lbpconfig


class SetupTests(unittest.TestCase):
    def setUp(self) -> None:
        self.tmp = tempfile.TemporaryDirectory()
        self.config_file = Path(self.tmp.name) / "lbp-config.json"
        self.patch = patch.object(lbpconfig, "CONFIG_FILE", self.config_file)
        self.patch.start()
        lbpconfig._file_cache = None
        self.env = patch.dict(os.environ, {k: v for k, v in os.environ.items()
                                           if not k.startswith(lbpconfig.ENV_PREFIX)}, clear=True)
        self.env.start()

    def tearDown(self) -> None:
        self.env.stop()
        self.patch.stop()
        lbpconfig._file_cache = None
        self.tmp.cleanup()

    def test_the_example_config_loads_as_documented(self) -> None:
        # docs/GUIDE.md, Setup step 2: copy lbp-config.example.json to lbp-config.json, then check
        example = Path(lbpconfig.__file__).resolve().parents[1] / "lbp-config.example.json"
        self.config_file.write_text(example.read_text(encoding="utf-8"), encoding="utf-8")
        data = json.loads(example.read_text(encoding="utf-8"))
        keys = [k for k in data if not k.startswith("_")]
        self.assertEqual(sorted(set(keys) - set(lbpconfig.KEYS)), [], "example keys lbpconfig.py does not know")
        for key in keys:
            self.assertEqual(lbpconfig.get(key), data[key].strip())
        # the placeholder campaign is LBP's own, not hst-decomp's (hst_campaign_root names that one)
        self.assertNotEqual(data["campaign_root"], data["hst_campaign_root"])

    @patch("subprocess.run", side_effect=FileNotFoundError(2, "No such file or directory", "wsl.exe"))
    def test_check_without_wsl_exe_is_a_config_error(self, _mock_run) -> None:
        # off Windows (or without WSL) `check` used to end in a FileNotFoundError traceback
        with self.assertRaises(lbpconfig.ConfigError) as ctx:
            lbpconfig._wsl_exists("/opt/pspdev/bin/psp-ld")
        self.assertIn("wsl.exe was not found", str(ctx.exception))

    # the keys documented as optional or maintainers-only: `check` must not fail when they are unset
    OPTIONAL_KEYS = ("ext_root", "hst_root", "hst_campaign_root", "nakagawa_root")

    def _check(self) -> tuple[int, str]:
        lbpconfig._file_cache = None
        out = io.StringIO()
        with patch.object(sys, "argv", ["lbpconfig.py", "check"]), patch("sys.stdout", out), \
             patch("sys.stderr", new_callable=io.StringIO), patch.object(lbpconfig, "_wsl_exists", return_value=True):
            return lbpconfig.main(), out.getvalue()

    def _settings_for(self, keys) -> dict:
        settings = {}
        for key in keys:
            spec = lbpconfig.KEYS[key]
            base = Path(self.tmp.name) / "host" / key
            if spec.kind != "wsl" and spec.probe:
                (base / spec.probe).parent.mkdir(parents=True, exist_ok=True)
                (base / spec.probe).write_text("", encoding="utf-8")
            elif spec.kind != "wsl":
                base.mkdir(parents=True, exist_ok=True)
            settings[key] = str(base) if spec.kind != "wsl" else "/opt/" + key
        return settings

    def test_the_documented_optional_keys_are_the_optional_ones(self) -> None:
        self.assertEqual(sorted(k for k, spec in lbpconfig.KEYS.items() if spec.optional), sorted(self.OPTIONAL_KEYS))

    def test_check_passes_with_the_optional_keys_unset(self) -> None:
        required = [k for k in lbpconfig.KEYS if k not in self.OPTIONAL_KEYS]
        self.config_file.write_text(json.dumps(self._settings_for(required)), encoding="utf-8")
        code, out = self._check()
        self.assertEqual(code, 0, out)
        for key in self.OPTIONAL_KEYS:
            self.assertRegex(out, rf"(?m)^{key} +\[\S+ *\] optional ")

    def test_check_fails_on_an_unset_required_key(self) -> None:
        required = [k for k in lbpconfig.KEYS if k not in self.OPTIONAL_KEYS and k != "campaign_root"]
        self.config_file.write_text(json.dumps(self._settings_for(required)), encoding="utf-8")
        code, out = self._check()
        self.assertEqual(code, 1, out)
        self.assertRegex(out, r"(?m)^campaign_root +\[\S+ *\] UNSET ")

    def test_check_fails_on_a_set_optional_key_that_is_missing(self) -> None:
        settings = self._settings_for([k for k in lbpconfig.KEYS if k not in self.OPTIONAL_KEYS])
        settings["hst_root"] = str(Path(self.tmp.name) / "absent")
        self.config_file.write_text(json.dumps(settings), encoding="utf-8")
        code, out = self._check()
        self.assertEqual(code, 1, out)
        self.assertRegex(out, r"(?m)^hst_root +\[\S+ *\] MISSING ")


if __name__ == "__main__":
    unittest.main()
