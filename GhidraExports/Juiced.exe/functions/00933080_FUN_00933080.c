// FUN_00933080 at 00933080

void __thiscall FUN_00933080(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  __time32_t _Var2;
  undefined4 local_8;
  
  if (DAT_00e89c10 == 0) {
    _Var2 = FID_conflict___time32((__time32_t *)0x0);
    DAT_00e89c10 = _Var2 * 1000;
    FUN_00c2fa30(DAT_00e89c10);
  }
  for (local_8 = 0; local_8 < param_3; local_8 = local_8 + 1) {
    uVar1 = FUN_00c2fa80(param_1);
    *(undefined1 *)(param_2 + local_8) = uVar1;
  }
  return;
}

