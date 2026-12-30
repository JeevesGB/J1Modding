// FUN_00c3b1f0 at 00c3b1f0

void FUN_00c3b1f0(void *param_1,int param_2)

{
  int local_8;
  
  if ((param_1 != (void *)0x0) && (0 < param_2)) {
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      if (*(int *)((int)param_1 + local_8 * 4) != 0) {
        if (**(int **)((int)param_1 + local_8 * 4) != 0) {
          _free((void *)**(undefined4 **)((int)param_1 + local_8 * 4));
        }
        if (*(int *)(*(int *)((int)param_1 + local_8 * 4) + 0x10) != 0) {
          _free(*(void **)(*(int *)((int)param_1 + local_8 * 4) + 0x10));
        }
        _free(*(void **)((int)param_1 + local_8 * 4));
      }
    }
    _free(param_1);
  }
  return;
}

