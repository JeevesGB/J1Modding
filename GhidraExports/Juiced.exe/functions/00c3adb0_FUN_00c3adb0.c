// FUN_00c3adb0 at 00c3adb0

void FUN_00c3adb0(void *param_1)

{
  if (param_1 != (void *)0x0) {
    if (*(int *)((int)param_1 + 0xc) != 0) {
      _free(*(void **)((int)param_1 + 0xc));
    }
    _free(param_1);
  }
  return;
}

