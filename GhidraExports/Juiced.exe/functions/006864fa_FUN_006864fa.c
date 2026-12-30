// FUN_006864fa at 006864fa

void __thiscall FUN_006864fa(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x15c) = 0;
  iVar1 = FUN_00685fa3(0x80000,0xe0000,*(undefined4 *)(*(int *)(param_1 + 0x100) + 8),0x80000,0,
                       param_2);
  if (-1 < iVar1) {
    FUN_0067e5ce();
  }
  return;
}

