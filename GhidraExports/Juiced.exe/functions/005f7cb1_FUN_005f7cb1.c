// FUN_005f7cb1 at 005f7cb1

undefined4 __fastcall FUN_005f7cb1(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x268) + 0x38);
  if (iVar1 == 0) {
    FUN_005fb3c6(param_1 + 0x18,param_1 + 0x278,0x5e6,"unexpected #endif");
    *(undefined4 *)(param_1 + 0x44) = 1;
    return 0x80004005;
  }
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(*(int *)(param_1 + 0x268) + 0x38) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  FUN_005f72a5(1);
  return 0;
}

