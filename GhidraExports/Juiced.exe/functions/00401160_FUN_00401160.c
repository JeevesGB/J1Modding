// FUN_00401160 at 00401160

void __fastcall FUN_00401160(int param_1)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x20));
  uVar4 = 0;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x20));
  while( true ) {
    bVar3 = false;
    while( true ) {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x20));
      if (uVar4 < (uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2)) {
        bVar3 = true;
      }
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x20));
      if (bVar3) break;
      WaitForSingleObject((HANDLE)**(undefined4 **)(param_1 + 0x24),100);
    }
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x20));
    piVar1 = *(int **)(*(int *)(param_1 + 0x10) + uVar4 * 4);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x20));
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 4))();
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x20));
    uVar4 = uVar4 + 1;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x20));
    piVar1[1] = piVar1[1] + -1;
    uVar2 = piVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*piVar1)(0);
      }
      else {
        (**(code **)*piVar1)(1);
      }
    }
  }
  return;
}

