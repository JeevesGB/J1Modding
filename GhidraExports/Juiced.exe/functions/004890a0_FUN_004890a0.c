// FUN_004890a0 at 004890a0

void __fastcall FUN_004890a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x8c) == 0) && (piVar2 = *(int **)(param_1 + 0xa4), piVar2 != (int *)0x0))
  {
    EnterCriticalSection(DAT_0079d2b0);
    piVar2[1] = piVar2[1] + 1;
    LeaveCriticalSection(DAT_0079d2b0);
    iVar1 = (**(code **)(*piVar2 + 0x20))(param_2);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0x20))(param_3);
    }
    thunk_FUN_00419ca3();
  }
  piVar2 = (int *)**(int **)(param_1 + 0x84);
  if (piVar2 != *(int **)(param_1 + 0x84)) {
    do {
      FUN_004890a0(param_3);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x84));
  }
  return;
}

