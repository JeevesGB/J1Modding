// FUN_004db240 at 004db240

undefined4 __thiscall FUN_004db240(int param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int unaff_EDI;
  int iStack_c;
  
  FUN_005a5d80(param_2);
  FUN_004094b0();
  (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x34))(1);
  iVar3 = FUN_005a9910("MAP3D");
  *(int *)(param_1 + 0x38) = iVar3;
  (**(code **)(**(int **)(iVar3 + 200) + 0x18))(0x4579f000);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x38) + 200) + 0x1c))(0x4a989680);
  FUN_005b4200(*(undefined4 *)(param_1 + 0x38));
  iVar3 = FUN_005a9910(&DAT_006eec5c);
  *(int *)(param_1 + 0x6c) = iVar3;
  if (iVar3 != 0) {
    FUN_005aeb60();
    FUN_005aeea0(*(undefined4 *)(param_1 + 0x6c),&DAT_00760be0,0,0,0,0xffffffff);
    iStack_c = 1;
    puVar6 = &DAT_0075f030;
    do {
      if (puVar6 != (undefined4 *)&stack0xffffffe0) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      FUN_005aeea0(*(undefined4 *)(param_1 + 0x6c),&stack0xffffffe0,(float)iStack_c,0,0,0xffffffff);
      iStack_c = iStack_c + 1;
      puVar6 = puVar6 + 4;
    } while ((int)puVar6 < 0x75f0b0);
  }
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x70) = 0;
  piVar7 = *(int **)(param_2 + 0x5c);
  if (piVar7 != *(int **)(param_2 + 0x60)) {
    do {
      iVar3 = *piVar7;
      iVar4 = FUN_005ca650(iVar3 + 0x38,&DAT_006f50b4);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar3 + 0x58) = 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_2 + 0x60));
  }
  FUN_004dbdb0();
  thunk_FUN_010680c0();
  iVar3 = *(int *)(SUB_0075dc74 + 0x38);
  fVar2 = *(float *)(*(int *)(SUB_0075dc74 + 100) + 0x54) * 0.25;
  iVar4 = *(int *)(iVar3 + 8);
  iVar5 = SUB_0075dc74;
  if ((iVar4 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
    if (*(int *)(iVar4 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar4 + 0xac) + 0x40))(*(int *)(iVar3 + 0xc),fVar2);
    }
    iVar5 = SUB_0075dc74;
    *(float *)(iVar3 + 0x14) = fVar2;
    *(float *)(iVar3 + 0x10) = fVar2;
  }
  uVar1 = *(undefined4 *)(*(int *)(iVar5 + 100) + 0x5c);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  if (unaff_EDI != 0) {
    FUN_0059ade0();
  }
  return 1;
}

