// thunk_FUN_01060c40 at 00408e90

void __fastcall thunk_FUN_01060c40(int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2;
  if (uVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    return;
  }
  uVar1 = (*(int *)(param_1 + 0x14) + 1U) % uVar1;
  *(uint *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x38) + uVar1 * 4);
  return;
}

