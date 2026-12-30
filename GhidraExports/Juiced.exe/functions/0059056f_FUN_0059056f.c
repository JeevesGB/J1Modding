// FUN_0059056f at 0059056f

void FUN_0059056f(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                 int param_6,int param_7,int param_8)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBX;
  int *piVar3;
  code *unaff_EBP;
  uint uVar4;
  bool bVar5;
  
  uVar4 = 0;
  bVar5 = DAT_0075e73c != 0;
  if (bVar5) {
    (*unaff_EBP)(*(undefined4 *)(unaff_EBX + 0x30));
  }
  param_4 = (uint)bVar5;
  if (param_8 == 0) {
    if (param_4 == 0) {
      return;
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EBX + 0x30));
    return;
  }
  piVar3 = (int *)(unaff_EBX + 0x20);
  if (*(int *)(unaff_EBX + 0x24) - *(int *)(unaff_EBX + 0x20) >> 2 != 0) {
    do {
      iVar1 = FUN_005cbe06(param_7,**(undefined4 **)(*piVar3 + uVar4 * 4));
      if (iVar1 == 0) break;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(unaff_EBX + 0x24) - *piVar3 >> 2));
  }
  if (uVar4 == *(int *)(unaff_EBX + 0x24) - *piVar3 >> 2) {
    puVar2 = (undefined4 *)FUN_0059b040(&param_2);
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      (*unaff_EBP)(DAT_0079d2b8);
    }
    iVar1 = (**(code **)(*(int *)*puVar2 + 4))(0x18,8);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_005901d0(param_7);
    }
    param_7 = iVar1;
    if (param_2 != 0) {
      FUN_00401420();
    }
    piVar3 = *(int **)(unaff_EBX + 0x24);
    if (piVar3 == *(int **)(unaff_EBX + 0x2c)) {
      FUN_00596120(piVar3,&param_7,1,1);
    }
    else {
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar1;
      }
      *(int *)(unaff_EBX + 0x24) = *(int *)(unaff_EBX + 0x24) + 4;
    }
    piVar3 = *(int **)(iVar1 + 8);
    if (piVar3 != *(int **)(iVar1 + 0x10)) {
      if (piVar3 != (int *)0x0) {
        *piVar3 = param_8;
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 4;
      goto LAB_005906e0;
    }
  }
  else {
    iVar1 = *(int *)(*piVar3 + uVar4 * 4);
    piVar3 = *(int **)(iVar1 + 8);
    if (piVar3 != *(int **)(iVar1 + 0x10)) {
      if (piVar3 != (int *)0x0) {
        *piVar3 = param_8;
      }
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 4;
      goto LAB_005906e0;
    }
  }
  FUN_00596120(piVar3,&param_8,1,1);
LAB_005906e0:
  if (param_4 != 0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_6 + 0x30));
  }
  return;
}

