// FUN_0061ac86 at 0061ac86

void __fastcall FUN_0061ac86(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0061ac65(1);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    FUN_0061ac86();
    FUN_004eead0(iVar1);
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  FUN_0061a1bc();
  return;
}

