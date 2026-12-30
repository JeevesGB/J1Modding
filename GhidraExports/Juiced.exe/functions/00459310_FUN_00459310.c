// FUN_00459310 at 00459310

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00459310(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EDI;
  bool bVar8;
  
  *unaff_EDI = &PTR_LAB_006f0990;
  if (unaff_EDI[0x10] != 0) {
    if (*(int *)(unaff_EDI[0xf] + 0xc) != 0) {
      iVar3 = *(int *)(*(int *)unaff_EDI[4] + 4);
      if ((0 < iVar3) && (iVar3 * 0x40 != -0x7152f0)) {
        iVar3 = *(int *)(*(int *)unaff_EDI[4] + 4);
        if (iVar3 < 1) {
          puVar6 = (undefined *)0x0;
        }
        else {
          puVar6 = &DAT_007152f0 + iVar3 * 0x40;
        }
        FUN_0059c000("ui_%s",puVar6);
        FUN_005b2dc0(*(undefined4 *)(unaff_EDI[0xf] + 0xc));
      }
    }
    if (*(int *)(unaff_EDI[0xf] + 0x10) != 0) {
      FUN_005b2dc0(*(int *)(unaff_EDI[0xf] + 0x10));
    }
  }
  puVar7 = (undefined4 *)(*(int *)(*(int *)(unaff_EDI[5] + 4) + 4) + 4 + unaff_EDI[5]);
  puVar7[1] = puVar7[1] + -1;
  uVar4 = puVar7[1];
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar7)(0);
    }
    else {
      (**(code **)*puVar7)(1);
    }
  }
  iVar3 = unaff_EDI[6];
  iVar5 = *(int *)(*(int *)(iVar3 + 4) + 4);
  piVar1 = (int *)(iVar5 + 8 + iVar3);
  *piVar1 = *piVar1 + -1;
  puVar7 = (undefined4 *)(iVar5 + 4 + iVar3);
  uVar4 = puVar7[1];
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar7)(0);
    }
    else {
      (**(code **)*puVar7)(1);
    }
  }
  piVar1 = (int *)unaff_EDI[7];
  if (piVar1 != (int *)0x0) {
    iVar3 = *(int *)(*piVar1 + 4);
    piVar2 = (int *)(iVar3 + 4 + (int)piVar1);
    *piVar2 = *piVar2 + -1;
    puVar7 = (undefined4 *)(iVar3 + (int)piVar1);
    uVar4 = puVar7[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  piVar1 = (int *)unaff_EDI[8];
  if (piVar1 != (int *)0x0) {
    iVar3 = *(int *)(*piVar1 + 4);
    piVar2 = (int *)(iVar3 + 4 + (int)piVar1);
    *piVar2 = *piVar2 + -1;
    puVar7 = (undefined4 *)(iVar3 + (int)piVar1);
    uVar4 = puVar7[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  puVar7 = (undefined4 *)unaff_EDI[0xc];
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + -1;
    uVar4 = puVar7[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  puVar7 = (undefined4 *)unaff_EDI[0xb];
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + -1;
    uVar4 = puVar7[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  piVar1 = (int *)unaff_EDI[9];
  if (piVar1 != (int *)0x0) {
    iVar3 = *(int *)(*piVar1 + 4);
    piVar2 = (int *)(iVar3 + 4 + (int)piVar1);
    *piVar2 = *piVar2 + -1;
    puVar7 = (undefined4 *)(iVar3 + (int)piVar1);
    uVar4 = puVar7[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  piVar1 = (int *)unaff_EDI[10];
  if (piVar1 != (int *)0x0) {
    iVar3 = *(int *)(*piVar1 + 4);
    piVar2 = (int *)(iVar3 + 4 + (int)piVar1);
    *piVar2 = *piVar2 + -1;
    puVar7 = (undefined4 *)(iVar3 + (int)piVar1);
    uVar4 = puVar7[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  iVar3 = unaff_EDI[0x11];
  if (iVar3 != 0) {
    iVar5 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar7 = (undefined4 *)(iVar5 + 4 + iVar3);
    uVar4 = puVar7[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
  }
  bVar8 = DAT_0075e73c != 0;
  iVar3 = unaff_EDI[0xf];
  if (bVar8) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 0x48));
  }
  *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) + -1;
  if (bVar8) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 0x48));
  }
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

