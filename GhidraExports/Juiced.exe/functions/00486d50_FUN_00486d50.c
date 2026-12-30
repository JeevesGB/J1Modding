// FUN_00486d50 at 00486d50

void FUN_00486d50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  
  FUN_00486b60(param_1);
  *(undefined4 *)(param_1 + 0x4d8) = 0x40400000;
  *(undefined4 *)(param_1 + 0x4dc) = 1;
  *(undefined4 *)(param_1 + 0x4e0) = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    FUN_005347b0();
    thunk_FUN_01062700();
    FUN_004f2950(1);
    if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) != 4) {
      fVar3 = (float10)FUN_0049f120();
      uStack_14 = (float)fVar3;
    }
    FUN_00534390(uStack_14);
    FUN_004f2e90(1);
    iVar2 = 0x2d;
    do {
      DAT_0075e030 = 0;
      DAT_0075e034 = 0;
      DAT_0075e038 = 0;
      (**(code **)(**(int **)(param_1 + 0x168) + 0xc))(0x3d4ccccd);
      (**(code **)(**(int **)(param_1 + 0x168) + 0x10))(0x3d4ccccd);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *(undefined4 *)(*(int *)(param_1 + 0x494) + 0xb8) = 0;
    if (*(int *)(param_1 + 0x4d4) != 0) {
      FUN_00407b20();
      iVar2 = *(int *)(param_1 + 0x4d4);
      if (*(int *)(iVar2 + 0x14) != 0) {
        uVar1 = FUN_0041ba40(0,uStack_14,0,uStack_1c * 0.01);
        *(undefined4 *)(iVar2 + 8) = uVar1;
      }
    }
  }
  return;
}

