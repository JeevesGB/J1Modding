// FUN_00f83e2d at 00f83e2d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f83e2d(void)

{
  undefined4 local_14 [3];
  char *local_8;
  
  if ((_DAT_10014960 & 1) == 0) {
    _DAT_10014960 = _DAT_10014960 | 1;
    local_8 = (char *)0x100119b0;
    exception::exception((exception *)&DAT_10014954,&local_8);
    _DAT_10014954 = 0x100119a8;
    _atexit((_func_4879 *)0x10010c73);
  }
  exception::exception((exception *)local_14,(exception *)&DAT_10014954);
  local_14[0] = 0x100119a8;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_14,0x10013008);
}

