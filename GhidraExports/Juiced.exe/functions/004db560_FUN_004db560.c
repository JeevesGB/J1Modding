// FUN_004db560 at 004db560

void FUN_004db560(undefined4 param_1)

{
  int iVar1;
  int unaff_EBX;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = SUB_0075dc74;
  if (*(int *)(unaff_EBX + 0x38) != 0) {
    if (*(int *)(unaff_EBX + 0xc) != *(int *)(unaff_EBX + 0x10)) {
      *(undefined4 *)(unaff_EBX + 0x3c) = 0;
      if (((*(int *)(*(int *)(iVar1 + 0x38) + 8) != 0) &&
          (iVar1 = *(int *)(iVar1 + 0x4c), iVar1 != 0)) && (*(int *)(iVar1 + 8) != 0)) {
        (**(code **)(**(int **)(iVar1 + 8) + 0x10))(0);
      }
      iVar1 = FUN_0040b570();
      if (iVar1 != 0) {
        FUN_0059ad40("Stopping sound");
        FUN_0040b470();
      }
      if (*(int **)(SUB_0075dc74 + 0x44) != (int *)0x0) {
        (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))(0x3f800000,0);
      }
      uStack_8 = 0xc8c35000;
      if (*(int *)(unaff_EBX + 0xc) != 0) {
        uStack_8 = 0xc8927c00;
      }
      *(int *)(unaff_EBX + 0x10) = *(int *)(unaff_EBX + 0xc);
      uStack_c = 0;
      uStack_10 = 0;
      FUN_005b4030(*(undefined4 *)(unaff_EBX + 0x38),0);
      FUN_005b4030(*(undefined4 *)(unaff_EBX + 0x38),&uStack_10);
      iVar1 = *(int *)(unaff_EBX + 0x38);
      *(undefined4 *)(iVar1 + 0x1ac) = 0xbfc00000;
      *(undefined4 *)(iVar1 + 0x1b0) = 0xbecccccd;
    }
    FUN_005b3f20(0);
    FUN_004db9d0(param_1);
    thunk_FUN_01064d70();
  }
  return;
}

