// FUN_00f827ec at 00f827ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f827ec(short param_1,short *param_2,undefined2 *param_3)

{
  int local_8;
  
  *param_2 = (short)_DAT_100148dc + 0x28;
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = 0;
  }
  local_8 = 0;
  while( true ) {
    if ((int)(uint)*(ushort *)(_DAT_100148e4 + 6) <= local_8) {
      return -1;
    }
    if (*(short *)(_DAT_100148e4 + 8 + local_8 * 4) == param_1) break;
    *param_2 = *param_2 + *(short *)(_DAT_100148e4 + 10 + local_8 * 4);
    local_8 = local_8 + 1;
  }
  if (param_3 == (undefined2 *)0x0) {
    return local_8;
  }
  *param_3 = *(undefined2 *)(_DAT_100148e4 + 10 + local_8 * 4);
  return local_8;
}

