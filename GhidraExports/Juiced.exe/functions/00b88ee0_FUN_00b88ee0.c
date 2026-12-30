// FUN_00b88ee0 at 00b88ee0

undefined4 FUN_00b88ee0(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (DAT_00e8da14 == (code *)0x0) {
    if ((DAT_00e8da1c == 0) &&
       (DAT_00e8da1c = (*DAT_0104d646)(s_wnaspi32_dll_0103585c), DAT_00e8da1c == 0)) {
      DAT_00e8da20 = 2;
      return 0;
    }
    DAT_00e8da14 = (code *)(*DAT_0104d64a)(DAT_00e8da1c,s_SendASPI32Command_0103586c);
  }
  if (DAT_00e8da14 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_00e8da14)(param_1);
  }
  return uVar1;
}

