// FUN_00d9d3e0 at 00d9d3e0

void __fastcall FUN_00d9d3e0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00d9df00(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    deallocate(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 3);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

