// FUN_0041fdf0 at 0041fdf0

void FUN_0041fdf0(int param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10);
  if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = **(int **)(iVar1 + 8);
  }
  iVar7 = iVar6;
  if (iVar6 != 0) {
    do {
      FUN_00488fd0(1);
      if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU) == 0) {
LAB_0041fe62:
        iVar7 = 0;
      }
      else {
        if (iVar7 != 0) {
          iVar5 = 0;
          piVar2 = *(int **)(iVar1 + 8);
          for (piVar4 = piVar2; piVar4 != *(int **)(iVar1 + 0xc); piVar4 = piVar4 + 1) {
            iVar5 = iVar5 + 1;
            if (iVar7 == *piVar4) {
              if (iVar5 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) {
                iVar7 = piVar2[iVar5];
              }
              else {
                iVar7 = *piVar2;
              }
              goto LAB_0041fe64;
            }
          }
          goto LAB_0041fe62;
        }
        iVar7 = **(int **)(iVar1 + 8);
      }
LAB_0041fe64:
    } while (iVar7 != iVar6);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00408830(param_2);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    fVar3 = (float)DAT_0071493c;
    if (DAT_0071493c < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    FUN_00406300(param_2 / fVar3);
    if (*(int *)(param_1 + 8) != 0) {
      FUN_00406ab0(*(int *)(param_1 + 8));
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0041e1a0(param_1,param_2);
  }
  FUN_0041fb00(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  if (iVar1 != 0) {
    iVar6 = *(int *)(*(int *)(param_1 + 0xc) + 0x18);
    if ((iVar6 != 5) && (iVar6 != 6)) {
      FUN_004010a5();
      return;
    }
    FUN_00488fd0(0);
    iVar1 = *(int *)(iVar1 + 0x4c8);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
  }
  FUN_00511670(*(undefined4 *)(param_1 + 0x14));
  return;
}

