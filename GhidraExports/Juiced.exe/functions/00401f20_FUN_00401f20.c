// FUN_00401f20 at 00401f20

void __fastcall FUN_00401f20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1ec);
  *(undefined4 *)(param_1 + 0xa4) = 1;
  *(undefined4 *)(param_1 + 0xb0) = 1;
  *(undefined4 *)(param_1 + 0x164) = 0;
  if (iVar1 != 0) {
    if (*(float *)(iVar1 + 0xc) < 2.0) {
      *(float *)(iVar1 + 0x10) = 2.0 - *(float *)(iVar1 + 0xc);
      *(undefined4 *)(*(int *)(param_1 + 0x1ec) + 0x1c) = 1;
      return;
    }
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x1ec) + 0x1c) = 1;
  }
  return;
}

