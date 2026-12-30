// FUN_00633afa at 00633afa

void __fastcall FUN_00633afa(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0x3c);
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    FUN_00633afa();
    FUN_004eead0(iVar1);
    iVar1 = *(int *)(param_1 + 0x3c);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00615e2a(1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  FUN_00632a64();
  return;
}

