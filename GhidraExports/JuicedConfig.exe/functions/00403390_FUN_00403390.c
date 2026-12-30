// FUN_00403390 at 00403390

void FUN_00403390(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x11);
  while (cVar1 == '\0') {
    FUN_00403390((int *)param_1[2]);
    piVar2 = (int *)*param_1;
    _free(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x11);
  }
  return;
}

