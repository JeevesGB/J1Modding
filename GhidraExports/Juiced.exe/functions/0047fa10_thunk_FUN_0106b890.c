// thunk_FUN_0106b890 at 0047fa10

void __fastcall thunk_FUN_0106b890(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  
  iVar2 = *(int *)(param_1 + 0x48);
  *(int **)(param_1 + 0x48) = in_EAX;
  if (in_EAX != (int *)0x0) {
    iVar3 = *(int *)(*in_EAX + 4);
    EnterCriticalSection(DAT_0079d2b0);
    piVar1 = (int *)((int)in_EAX + iVar3 + 4);
    *piVar1 = *piVar1 + 1;
    LeaveCriticalSection(DAT_0079d2b0);
  }
  if (iVar2 != 0) {
    thunk_FUN_00419ca3();
  }
  return;
}

