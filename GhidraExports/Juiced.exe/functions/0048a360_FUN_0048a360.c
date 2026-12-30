// FUN_0048a360 at 0048a360

void FUN_0048a360(void)

{
  int unaff_EBX;
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(unaff_EBX + 0x8c);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xb4) != 0)) {
    (**(code **)(**(int **)(iVar2 + 0xb4) + 0xc))();
  }
  thunk_FUN_0041d519();
  iVar2 = 4;
  do {
    thunk_FUN_0041d519();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = (int *)(unaff_EBX + 0x30);
  iVar2 = 0xb;
  do {
    if (*piVar1 != 0) {
      thunk_FUN_0041d519();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

