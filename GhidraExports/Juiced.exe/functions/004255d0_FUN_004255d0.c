// FUN_004255d0 at 004255d0

void FUN_004255d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  FUN_00530ea0();
  iVar5 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(iVar5 + 8);
  if (iVar8 != *(int *)(iVar5 + 0xc)) {
    do {
      FUN_0048a160();
      iVar8 = iVar8 + 4;
    } while (iVar8 != *(int *)(iVar5 + 0xc));
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  FUN_00425730();
  thunk_FUN_01061040();
  piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x30);
  uVar6 = 0;
  uVar7 = piVar2[1] - *piVar2 >> 2;
  if (uVar7 != 0) {
    do {
      piVar3 = *(int **)(*piVar2 + uVar6 * 4);
      iStack_10 = *piVar3;
      iStack_c = piVar3[1];
      iStack_8 = piVar3[2];
      iStack_4 = piVar3[3];
      iStack_14 = _rand();
      fVar4 = (float)iStack_14;
      if (iStack_14 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      if ((fVar4 * 3.051851e-05 < 0.3) &&
         (iVar5 = FUN_00503590(DAT_0075e0a8,&piStack_18), piVar3 = piStack_18, iVar5 != 0)) {
        piStack_18[3] = iStack_10;
        piStack_18[5] = iStack_8;
        piStack_18[4] = iStack_c;
        piStack_18[6] = iStack_4;
        (**(code **)(*piStack_18 + 4))();
        piVar1 = piVar3 + 2;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*piVar3)(1);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  return;
}

