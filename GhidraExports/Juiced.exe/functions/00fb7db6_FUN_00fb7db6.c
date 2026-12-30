// FUN_00fb7db6 at 00fb7db6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fb7db6(int param_1)

{
  int *piVar1;
  void *pvVar2;
  
  piVar1 = (int *)(&DAT_10007128 + param_1 * 4);
  if (*(int *)(&DAT_10007128 + param_1 * 4) == 0) {
    pvVar2 = _malloc(0x18);
    if (pvVar2 == (void *)0x0) {
      __amsg_exit(0x11);
    }
    FUN_00fb7db6(0x11);
    if (*piVar1 == 0) {
      (*_DAT_10006098)();
      *piVar1 = (int)pvVar2;
    }
    else {
      FUN_00fb7f69(pvVar2);
    }
    FUN_00fb7e17(0x11);
  }
  (*_DAT_1000609c)(*piVar1);
  return;
}

