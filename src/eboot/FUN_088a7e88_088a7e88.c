/* LBPMATCH module=EBOOT.BIN start=0x088a7e88 end=0x088a7f34 symbol=FUN_088a7e88 lang=c99 rodata=0x08bb301c */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern float FUN_08b840bc(float x);

/* Writes three numbers of -1..1 as signed bytes and a zero, and steps the write pointer. */
void FUN_088a7e88(float x, float y, float z, int unused, signed char **out)
{
  signed char *p = *out;
  *p = (signed char)FUN_08b840bc(x * 127.5f);
  *out = p + 1;
  p[1] = (signed char)FUN_08b840bc(y * 127.5f);
  *out = p + 2;
  p[2] = (signed char)FUN_08b840bc(z * 127.5f);
  p[3] = 0;
  *out = p + 4;
}
