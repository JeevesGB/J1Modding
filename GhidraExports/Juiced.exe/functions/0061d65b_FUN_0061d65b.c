// FUN_0061d65b at 0061d65b

void __fastcall FUN_0061d65b(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0061ac65(1);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0061cc91(1);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(iVar1 + 0x34) = 0;
    FUN_0061d65b();
    FUN_004eead0(iVar1);
    iVar1 = *(int *)(param_1 + 0x34);
  }
  FUN_0061a1bc();
  return;
}

