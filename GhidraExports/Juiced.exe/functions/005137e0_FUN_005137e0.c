// FUN_005137e0 at 005137e0

void FUN_005137e0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *_Memory;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  if (*(int *)(param_1 + 0x204) != 0) {
    while( true ) {
      bVar6 = DAT_0075e73c != 0;
      iVar4 = *(int *)(param_1 + 0x204);
      if (bVar6) {
        EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar4 + 4));
      }
      iVar3 = 0;
      for (puVar1 = (undefined4 *)**(undefined4 **)(iVar4 + 0xc);
          puVar1 != *(undefined4 **)(iVar4 + 0xc); puVar1 = (undefined4 *)*puVar1) {
        iVar3 = iVar3 + 1;
      }
      if (bVar6) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar4 + 4));
      }
      if (iVar3 == 0) break;
      FUN_0051cb30();
    }
    FUN_0051cba0();
  }
  iVar4 = 0;
  do {
    (**(code **)(**(int **)(param_1 + 2000) + 0x104))(*(int **)(param_1 + 2000),iVar4,0);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 8);
  if (*(int *)(param_1 + 0x224) != 0) {
    FUN_0051f590();
    FUN_0059ade0();
    *(undefined4 *)(param_1 + 0x224) = 0;
  }
  if (*(int *)(param_1 + 0x1f8) != 0) {
    FUN_0051ea90(param_1,0);
  }
  if (*(int *)(param_1 + 0x1fc) != 0) {
    FUN_0051ea90(param_1,0);
  }
  iVar4 = *(int *)(param_1 + 500);
  if (*(int *)(iVar4 + 0xc) != 0) {
    FUN_0051ccd0(*(undefined4 *)(DAT_0075e0ec + 0x204));
  }
  iVar4 = *(int *)(iVar4 + 0x10);
  if (iVar4 != 0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),iVar4);
  }
  thunk_FUN_0041d26a(0);
  thunk_FUN_0041d26a(0);
  FUN_0051ea90(param_1,0);
  FUN_00548bf0();
  FUN_00518f60();
  _Memory = DAT_0075e19c;
  if ((DAT_0075e1a0 != 0) && (DAT_0075e1bc == 0)) {
    if (DAT_0075e19c != (void *)0x0) {
      if (*(int *)((int)DAT_0075e19c + 0x20) == 0) {
        FUN_0055ad80();
      }
      else {
        if (*(int *)((int)DAT_0075e19c + 0x4c) != 0) {
          (**(code **)(**(int **)((int)DAT_0075e19c + 0x4c) + 8))
                    (*(int **)((int)DAT_0075e19c + 0x4c));
        }
        _free(_Memory);
      }
    }
    DAT_0075e1bc = 1;
  }
  if (DAT_00721a80 != (int *)0x0) {
    (**(code **)(*DAT_00721a80 + 8))(DAT_00721a80);
    DAT_00721a80 = (int *)0x0;
  }
  if (DAT_00721a7c != (int *)0x0) {
    (**(code **)(*DAT_00721a7c + 8))(DAT_00721a7c);
    DAT_00721a7c = (int *)0x0;
  }
  piVar5 = DAT_0075e130;
  if (DAT_00721a78 != (int *)0x0) {
    (**(code **)(*DAT_00721a78 + 8))(DAT_00721a78);
    DAT_00721a78 = (int *)0x0;
    piVar5 = DAT_0075e130;
  }
  for (; piVar2 = DAT_0075e134, piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *piVar5 = 0;
    }
  }
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
    piVar5 = (int *)*piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      *piVar2 = 0;
    }
  }
  piVar5 = &DAT_0079c9e0;
  do {
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *piVar5 = 0;
    }
    piVar5 = piVar5 + 2;
  } while ((int)piVar5 < 0x79d1e0);
  return;
}

