// FUN_0051c580 at 0051c580

void __thiscall FUN_0051c580(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  FUN_005dc773(param_2,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
               *(undefined4 *)(param_1 + 0xc));
  piVar1 = (int *)(*(int *)(param_1 + 8) + 0xc);
  *piVar1 = *piVar1 + -1;
  return;
}

