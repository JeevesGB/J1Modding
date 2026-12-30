// FUN_006151a9 at 006151a9

void __fastcall FUN_006151a9(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *puVar1 = 0;
  *(undefined4 **)(param_1 + 0x1c) = puVar1;
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

