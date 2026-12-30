// FUN_005fac0a at 005fac0a

void __fastcall FUN_005fac0a(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar1 = *(int *)*param_1;
    FUN_004eead0((int *)*param_1);
    *param_1 = iVar1;
  }
  FUN_004eead0(param_1[6]);
  FUN_004eead0(param_1[7]);
  return;
}

