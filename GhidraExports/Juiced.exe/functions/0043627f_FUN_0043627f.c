// FUN_0043627f at 0043627f

void FUN_0043627f(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  iVar2 = FUN_005b4d10();
  if (iVar2 != 0) {
    FUN_005b3e40();
  }
  FUN_00436190();
  iVar2 = FUN_005b4d10("gen_neon");
  if (*(int *)(iVar2 + 0x7c) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x7c) + -4;
  }
  piVar1 = *(int **)(iVar2 + 0xa8);
  if (piVar1 != (int *)0x0) {
    EnterCriticalSection(DAT_0079d2b0);
    piVar1[1] = piVar1[1] + 1;
    LeaveCriticalSection(DAT_0079d2b0);
  }
  (**(code **)(*piVar1 + 0x18))(0,*(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 0xf0));
  thunk_FUN_00419ca3();
  return;
}

