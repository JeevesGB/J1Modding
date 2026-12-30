// FUN_007b6da0 at 007b6da0

int FUN_007b6da0(int param_1)

{
  if (*(int *)(DAT_00df78ac + 0x363) <= param_1) {
    param_1 = (*(int *)(DAT_00df78ac + 0x69) + param_1) - *(int *)(DAT_00df78ac + 0x363);
  }
  return param_1;
}

