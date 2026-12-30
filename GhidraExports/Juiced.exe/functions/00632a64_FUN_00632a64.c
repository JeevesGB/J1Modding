// FUN_00632a64 at 00632a64

void __fastcall FUN_00632a64(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0062ffd9(3);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  while (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(iVar1 + 0x24) = 0;
    FUN_0062a20f(1);
  }
  return;
}

