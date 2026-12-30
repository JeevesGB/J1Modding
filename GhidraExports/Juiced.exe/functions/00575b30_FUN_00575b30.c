// FUN_00575b30 at 00575b30

void FUN_00575b30(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    _free(*(void **)(*(int *)(param_1 + 8) + 8));
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    _free(*(void **)(*(int *)(param_1 + 8) + 0xc));
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 0;
    _free(*(void **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_0057abc0();
  _free(*(void **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  _free(*(void **)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}

