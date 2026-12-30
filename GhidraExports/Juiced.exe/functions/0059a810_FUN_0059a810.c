// FUN_0059a810 at 0059a810

void FUN_0059a810(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBX;
  int unaff_EDI;
  bool bVar7;
  
  bVar7 = DAT_0075e73c != 0;
  puVar1 = *(undefined4 **)(unaff_EDI + 0xc);
  if (bVar7) {
    EnterCriticalSection((LPCRITICAL_SECTION)*puVar1);
  }
  piVar2 = *(int **)(*(int *)(unaff_EDI + 0xc) + 8);
  piVar5 = (int *)*piVar2;
  if (piVar5 == piVar2) {
LAB_0059a85b:
    if (bVar7) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
  }
  else {
    while (*unaff_EBX != piVar5[2]) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == piVar2) goto LAB_0059a85b;
    }
    piVar2 = (int *)piVar5[1];
    iVar6 = *piVar5;
    *piVar2 = iVar6;
    *(int **)(iVar6 + 4) = piVar2;
    puVar3 = (undefined4 *)piVar5[2];
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + -1;
      uVar4 = puVar3[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
      piVar5[2] = 0;
    }
    FUN_0059ade0();
    if (*(int *)(*unaff_EBX + 8) != 2) {
      *(undefined4 *)(*unaff_EBX + 8) = 0;
    }
    piVar2 = *(int **)(*(int *)(unaff_EDI + 0xc) + 8);
    piVar5 = (int *)*piVar2;
    iVar6 = 0;
    if (piVar5 == piVar2) goto LAB_0059a8e4;
    do {
      piVar5 = (int *)*piVar5;
      iVar6 = iVar6 + 1;
    } while (piVar5 != piVar2);
    if (iVar6 == 0) {
LAB_0059a8e4:
      ResetEvent((HANDLE)**(undefined4 **)(*(int *)(unaff_EDI + 0xc) + 0xc));
    }
    if (bVar7) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
      return;
    }
  }
  return;
}

