#!/usr/bin/env python3
"""Draw README badges as SVG files of our own, in the size and shape of shields.io's flat badges.

    from lbpbadge import Pill, draw
    draw([Pill("code matched", "46.4%", 46.4), Pill("functions", "72.1%", 72.1)], "Code matched: 46.4%, ...")

One file is one or more pills side by side. A pill has a grey label and a coloured value; with a share (0 to 100) a thin
line under the value is filled to it. Every text is white on a fill of its own, so a badge reads the same on GitHub's
light and dark theme (a drawing cannot see which one is set there). Nothing is loaded from anywhere.

Copied from hst-decomp's tools/hstbadge.py so that both READMEs look the same; it imports nothing from the project. What
the README shows and where the values come from: lbppublish.py (figures, platform) and lbpreuse.py (licence).
"""
from __future__ import annotations

from typing import NamedTuple

# Advance widths of Verdana, the first font named, for the characters 32 to 126, in 1/2048 em. Each text gets its width
# as textLength, so a reader without that font sees the same layout.
WIDTHS = (720, 806, 940, 1676, 1302, 2204, 1488, 550, 930, 930, 1302, 1676, 745, 930, 745, 930, 1302, 1302, 1302, 1302, 1302,
          1302, 1302, 1302, 1302, 1302, 930, 930, 1676, 1676, 1676, 1117, 2048, 1400, 1404, 1430, 1578, 1295, 1177, 1588, 1539,
          862, 931, 1419, 1140, 1726, 1532, 1612, 1235, 1612, 1424, 1400, 1262, 1499, 1400, 2025, 1403, 1260, 1403, 930, 930,
          930, 1676, 1302, 1302, 1230, 1276, 1067, 1276, 1220, 720, 1276, 1296, 562, 705, 1212, 562, 1992, 1296, 1243, 1276,
          1276, 874, 1067, 807, 1296, 1212, 1676, 1212, 1212, 1076, 1300, 930, 1300, 1676)
BLUE, GREY = "#1f66c1", "#555"
CSS = 'text{fill:#fff;font:11px Verdana,Geneva,"DejaVu Sans",sans-serif}'


class Pill(NamedTuple):
    label: str
    value: str
    share: float | None = None      # 0 to 100: the filled part of the line under the value
    color: str = BLUE


def width(text: str) -> float:
    return round(sum(WIDTHS[ord(c) - 32] for c in text) * 11 / 2048, 1)


def esc(text: str) -> str:
    return text.replace("&", "&amp;").replace("<", "&lt;").replace(">", "&gt;").replace('"', "&quot;")


def draw(pills: list[Pill], alt: str) -> str:
    """The SVG text of one badge file; `alt` is its text alternative (the README's image text should say the same)."""
    pad, gap, x, clips, body = 6, 6, 0.0, [], []
    for n, p in enumerate(pills):
        left, right = width(p.label) + 2 * pad, width(p.value) + 2 * pad
        clips.append(f'<clipPath id="p{n}"><rect x="{x:.1f}" width="{left + right:.1f}" height="20" rx="3"/></clipPath>')
        fills = [(GREY, x, left, 0), (p.color, x + left, right, 0)]
        if p.share is not None:
            fills += [("#123f7a", x + left, right, 17), ("#8ec5ff", x + left, right * p.share / 100, 17)]
        body += [f'<rect fill="{fill}" clip-path="url(#p{n})" x="{at:.1f}" y="{y}" width="{w:.1f}" height="{20 - y}"/>'
                 for fill, at, w, y in fills]
        body += [f'<text x="{at:.1f}" y="14" textLength="{width(s)}" lengthAdjust="spacingAndGlyphs">{esc(s)}</text>'
                 for s, at in ((p.label, x + pad), (p.value, x + left + pad))]
        x += left + right + gap
    w = x - gap
    return "\n".join([f'<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 {w:.1f} 20" width="{w:.1f}" height="20" '
                      f'role="img" aria-label="{esc(alt)}">', f"<title>{esc(alt)}</title>", f"<style>{CSS}</style>",
                      f'<defs>{"".join(clips)}</defs>', *body, "</svg>\n"])
