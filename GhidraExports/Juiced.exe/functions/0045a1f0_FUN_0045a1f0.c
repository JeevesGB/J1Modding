// FUN_0045a1f0 at 0045a1f0

void FUN_0045a1f0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  FUN_0045ad40();
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
    while (iVar3 != 3) {
      Sleep(10);
      iVar3 = FUN_0051cad0();
      if (iVar3 == 0) {
        FUN_0051cb30();
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x3c) + 8);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x3c);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x40);
  if (iVar3 != 0) {
    piVar5 = *(int **)(iVar3 + 0x10);
    if (piVar5 != *(int **)(iVar3 + 0x14)) {
      do {
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 8))();
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(iVar3 + 0x14));
    }
    puVar1 = *(undefined4 **)(param_1 + 0x40);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  while (iVar3 != 0) {
    iVar3 = FUN_0051cad0();
    if (iVar3 == 0) {
      while( true ) {
        bVar6 = DAT_0075e73c != 0;
        iVar3 = *(int *)(DAT_0075e0ec + 0x204);
        if (bVar6) {
          EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 4));
        }
        iVar4 = 0;
        for (puVar1 = (undefined4 *)**(undefined4 **)(iVar3 + 0xc);
            puVar1 != *(undefined4 **)(iVar3 + 0xc); puVar1 = (undefined4 *)*puVar1) {
          iVar4 = iVar4 + 1;
        }
        if (bVar6) {
          LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar3 + 4));
        }
        if (iVar4 == 0) break;
        FUN_0051cb30();
      }
    }
    iVar3 = *(int *)(param_1 + 0x44);
  }
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x48));
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0059ade0();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        *(undefined4 *)(param_1 + 0x3c) = 0;
        return;
      }
      (**(code **)*puVar1)(1);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}

