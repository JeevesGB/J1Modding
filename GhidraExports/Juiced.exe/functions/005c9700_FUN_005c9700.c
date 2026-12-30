// FUN_005c9700 at 005c9700

void FUN_005c9700(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  piVar1 = *(int **)(*(int *)(unaff_EBX + 0xc) + unaff_EDI * 4);
  iVar2 = *(int *)(*piVar1 + 4);
  EnterCriticalSection(DAT_0079d2b0);
  piVar1 = (int *)((int)piVar1 + iVar2 + 4);
  *piVar1 = *piVar1 + 1;
  LeaveCriticalSection(DAT_0079d2b0);
  *param_1 = *(undefined4 *)(*(int *)(unaff_EBX + 0xc) + unaff_EDI * 4);
  return;
}

