// FUN_00675cd9 at 00675cd9

void * FUN_00675cd9(int param_1,size_t param_2)

{
  void *pvVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = _malloc(param_2);
    if (pvVar1 == (void *)0x0) {
      FUN_006430f5(param_1,"Out of Memory");
    }
  }
  return pvVar1;
}

