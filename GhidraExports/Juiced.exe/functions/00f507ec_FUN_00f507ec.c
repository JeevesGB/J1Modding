// FUN_00f507ec at 00f507ec

void __fastcall FUN_00f507ec(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00f5098c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    deallocate(*(undefined4 *)(param_1 + 4),
               (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x1fe);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

