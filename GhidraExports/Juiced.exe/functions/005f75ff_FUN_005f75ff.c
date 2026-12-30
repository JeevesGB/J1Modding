// FUN_005f75ff at 005f75ff

void __fastcall FUN_005f75ff(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    FUN_005f75ff();
    FUN_004eead0(iVar1);
  }
  return;
}

