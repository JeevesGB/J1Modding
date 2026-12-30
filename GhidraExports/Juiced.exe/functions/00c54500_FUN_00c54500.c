// FUN_00c54500 at 00c54500

undefined4 FUN_00c54500(void)

{
  code *pcVar1;
  
  pcVar1 = DAT_0104d642;
  if (DAT_00f187e4 != 0) {
    (*DAT_0104d642)(DAT_00f187e4);
    DAT_00f187e4 = 0;
    if (DAT_00f187dc != 0) {
      (*pcVar1)(DAT_00f187dc);
      DAT_00f187dc = 0;
    }
    DAT_00f187e0 = 0;
    return 0;
  }
  return 0xffffffff;
}

