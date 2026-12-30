// FUN_007b9720 at 007b9720

void * __thiscall FUN_007b9720(void *param_1,uint param_2)

{
  FUN_007b9700();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

