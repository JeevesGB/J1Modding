// FUN_0064fd0b at 0064fd0b

undefined4 __fastcall FUN_0064fd0b(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + uVar1 * 4) + 0x30) = uVar1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return 0;
}

