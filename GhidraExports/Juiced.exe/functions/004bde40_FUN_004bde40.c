// FUN_004bde40 at 004bde40

void FUN_004bde40(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar2 = SUB_0075dc74;
  DAT_0075df44 = 1 - DAT_0075df44;
  if ((((**(int **)(SUB_0075dc74 + 0x6c) != 4) && ((*(int **)(SUB_0075dc74 + 0x6c))[0x1a] == 0)) &&
      (*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) == 0)) &&
     ((DAT_0075df6c == 0 || (DAT_0075df7c == 0)))) {
    *(float *)(param_1 + 100) =
         *(float *)(param_1 + 100) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    if ((**(int **)(iVar2 + 0x6c) != 2) || ((*(int **)(iVar2 + 0x6c))[0x1a] != 0)) {
      uVar7 = thunk_FUN_01062d30();
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
      iVar2 = extraout_ECX;
      if (((int)uVar7 == 0) || (DAT_00727ccc <= iVar3)) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(int *)(param_1 + 0x10) = iVar3;
      }
    }
    if (*(int *)(param_1 + 0x60) == 0) {
      *(undefined4 *)(param_1 + 0x60) =
           *(undefined4 *)(*(int *)**(undefined4 **)(*(int *)(iVar2 + 0x34) + 0xc) + 8);
    }
    iVar2 = FUN_004015d0();
    if ((((iVar2 != 0) || (iVar2 = FUN_004015d0(), iVar2 != 0)) &&
        (*(int *)(*(int *)(DAT_00727c20 + 4) + 0x614) == 0)) && (DAT_0075df6c == 0)) {
      *(undefined4 *)(param_1 + 100) = 0x40000000;
    }
    iVar2 = FUN_004015d0();
    if (((iVar2 != 0) || (iVar2 = FUN_004015d0(), iVar2 != 0)) ||
       ((iVar2 = FUN_004015d0(), iVar2 != 0 || (iVar2 = FUN_004015d0(), iVar2 != 0)))) {
      *(undefined4 *)(param_1 + 100) = 0x40000000;
    }
    if (((*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x614) == 0) &&
        (**(int **)(SUB_0075dc74 + 0x6c) == 2)) && (iVar2 = FUN_004015d0(), iVar2 != 0)) {
      iVar2 = *(int *)(*(int *)(*(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0xc
                               ) + 0x18);
      if ((iVar2 != 9) && (iVar2 != 10)) {
        piVar1 = *(int **)(DAT_00727c20 + 0x30);
        iVar2 = *(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc);
        iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0x10) + 4) + 8);
        iVar6 = *(int *)(*(int *)(iVar3 + 0x494) + 0x104);
        if (iVar6 == -1) {
          iVar3 = thunk_FUN_0105b490(1);
        }
        else {
          iVar6 = iVar6 + -1;
          if (iVar6 == 0) {
            iVar6 = *piVar1;
          }
          iVar4 = 0;
          if (0 < *piVar1) {
            piVar5 = piVar1 + 0xe;
            do {
              if (*(int *)(*(int *)(*piVar5 + 0x494) + 0x104) == iVar6) {
                iVar3 = piVar1[iVar4 * 0x19 + 0xe];
                break;
              }
              iVar4 = iVar4 + 1;
              piVar5 = piVar5 + 0x19;
            } while (iVar4 < *piVar1);
          }
        }
        FUN_00401db0(*(undefined4 *)(iVar2 + 0xc),iVar3);
        *(undefined4 *)(param_1 + 100) = 0x40000000;
      }
    }
    if (((*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x614) == 0) &&
        (**(int **)(SUB_0075dc74 + 0x6c) == 2)) && (iVar2 = FUN_004015d0(), iVar2 != 0)) {
      FUN_0041d4d9();
      return;
    }
    if ((*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x20) == 0) &&
       (FUN_004bea30(param_1), *(int *)(param_1 + 0x10) != 0)) {
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        thunk_FUN_0105ce00();
      }
      else {
        if (iVar2 == 1) {
          FUN_004be660(param_1);
          thunk_FUN_01062eb0(param_1);
          return;
        }
        if (iVar2 == 2) {
          thunk_FUN_0106b1e0();
          FUN_004be500(param_1);
          return;
        }
      }
    }
  }
  return;
}

