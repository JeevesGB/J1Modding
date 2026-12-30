// FUN_004a9480 at 004a9480

uint FUN_004a9480(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  float local_18;
  int iStack_14;
  uint uStack_8;
  int iStack_4;
  
  iVar7 = *(int *)(SUB_0075dc74 + 0x80);
  local_18 = 0.0;
  iVar4 = FUN_004a6420();
  iVar6 = *(int *)(iVar7 + 4);
  iStack_4 = 3;
  if (*(int *)(iVar6 + 0x614) == 0) {
    FUN_0047fa90();
    local_18 = (float)(int)(uStack_8 + 0x32);
  }
  else {
    iVar9 = *(int *)(iVar6 + 0x60c);
    if (0 < iVar9) {
      iVar2 = **(int **)(iVar7 + 0x84);
      piVar5 = (int *)(iVar6 + 0x600);
      do {
        uVar11 = CONCAT44(piVar5,iStack_4);
        iVar6 = *(int *)(iVar2 + *piVar5 * 4);
        if (local_18 < *(float *)(iVar6 + 0x88)) {
          local_18 = *(float *)(iVar6 + 0x88) - 50.0;
          uVar11 = FUN_0048ca80();
        }
        iStack_4 = (int)uVar11;
        piVar5 = (int *)((int)((ulonglong)uVar11 >> 0x20) + 4);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      iStack_14 = 2;
      uStack_8 = 0;
      goto LAB_004a9560;
    }
  }
  iStack_14 = 2;
  do {
    uStack_8 = 0;
LAB_004a9560:
    do {
      if ((200 < (int)uStack_8) && (iStack_14 == 0)) {
        local_18 = local_18 - 0.1;
      }
      if ((int)uStack_8 < 0x2bd) {
        if (*(short *)(param_1 + 0x78) == 0) {
          piVar5 = *(int **)(iVar7 + 0x84);
        }
        else {
          piVar5 = *(int **)(iVar7 + 0x80);
        }
        uVar10 = piVar5[1] - *piVar5 >> 2;
        uVar8 = _rand();
      }
      else {
        uVar8 = uStack_8;
        if (*(short *)(param_1 + 0x78) == 0) {
          uVar10 = (*(int **)(iVar7 + 0x84))[1] - **(int **)(iVar7 + 0x84) >> 2;
        }
        else {
          uVar10 = (*(int **)(iVar7 + 0x80))[1] - **(int **)(iVar7 + 0x80) >> 2;
        }
      }
      uVar8 = uVar8 % uVar10;
      iVar7 = *(int *)(SUB_0075dc74 + 0x80);
      if (*(short *)(param_1 + 0x78) == 0) {
        piVar5 = *(int **)(iVar7 + 0x84);
      }
      else {
        piVar5 = *(int **)(iVar7 + 0x80);
      }
      puVar3 = *(undefined4 **)(*piVar5 + uVar8 * 4);
      piVar5 = (int *)*puVar3;
      if ((((iStack_14 != 2) ||
           (((*(int *)(param_1 + 0x2b8) == 0 || (*(int *)(param_1 + 0x2b8) == piVar5[2])) &&
            ((*(int *)(param_1 + 700) == 0 || (*(int *)(param_1 + 700) == piVar5[1])))))) &&
          (((*(int *)(iVar4 + 0x60) == piVar5[2] || (*(int *)(iVar4 + 0x60) == 0)) &&
           ((*(int *)(iVar4 + 100) == piVar5[1] || (*(int *)(iVar4 + 100) == 0)))))) &&
         ((((*(int *)(iVar4 + 0x68) == *piVar5 || (*(int *)(iVar4 + 0x68) == 0)) &&
           ((cVar1 = *(char *)(iVar4 + 4), cVar1 == '\0' ||
            (iVar6 = thunk_FUN_0105e680(), iVar6 != 0)))) &&
          (((iStack_14 == 0 || (cVar1 != '\0')) || (iVar6 = thunk_FUN_0105e680(), iVar6 == 0)))))) {
        uVar11 = FUN_0048e640();
        iVar6 = (int)((ulonglong)uVar11 >> 0x20);
        if (((((int)uVar11 == iVar6) || (iVar6 == 8)) && (local_18 <= (float)puVar3[0x22])) &&
           ((*(int *)(iVar4 + 0x10) != 5 ||
            ((*piVar5 != 0x28 && ((iVar6 = FUN_0048ca80(), iVar6 == iStack_4 || (iStack_4 == 3))))))
           )) {
          iVar7 = 0;
          piVar5 = (int *)(param_1 + 0x33c);
          do {
            if (*piVar5 == -1) {
              *(uint *)(param_1 + 0x33c + iVar7 * 4) = uVar8;
              return uVar8;
            }
            iVar7 = iVar7 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar7 < 3);
          return uVar8;
        }
      }
      uStack_8 = uStack_8 + 1;
    } while ((int)uStack_8 < 1000);
    iStack_14 = iStack_14 + -1;
    if (iStack_14 < 0) {
      return 0;
    }
  } while( true );
}

