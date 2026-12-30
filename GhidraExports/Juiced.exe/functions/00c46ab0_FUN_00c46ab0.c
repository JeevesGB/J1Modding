// FUN_00c46ab0 at 00c46ab0

void FUN_00c46ab0(uint *param_1,byte param_2)

{
  *param_1 = 1 << (param_2 & 0x1f) | *param_1;
  return;
}

