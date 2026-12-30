// FUN_00c62fd0 at 00c62fd0

int FUN_00c62fd0(short param_1,short *param_2,undefined2 *param_3)

{
  int local_8;
  
  *param_2 = (short)DAT_00f18ac4 + 0x28;
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = 0;
  }
  local_8 = 0;
  while( true ) {
    if ((int)(uint)*(ushort *)(DAT_00f18acc + 6) <= local_8) {
      return -1;
    }
    if (*(short *)(DAT_00f18acc + 8 + local_8 * 4) == param_1) break;
    *param_2 = *param_2 + *(short *)(DAT_00f18acc + 10 + local_8 * 4);
    local_8 = local_8 + 1;
  }
  if (param_3 == (undefined2 *)0x0) {
    return local_8;
  }
  *param_3 = *(undefined2 *)(DAT_00f18acc + 10 + local_8 * 4);
  return local_8;
}

