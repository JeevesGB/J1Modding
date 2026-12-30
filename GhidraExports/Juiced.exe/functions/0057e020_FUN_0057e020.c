// FUN_0057e020 at 0057e020

void FUN_0057e020(int *param_1)

{
  int *_Memory;
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        _Memory = *(int **)(*param_1 + iVar1 * 4);
        iVar2 = 0;
        if (0 < *_Memory) {
          do {
            if ((code *)_Memory[4] != (code *)0x0) {
              (*(code *)_Memory[4])(_Memory[2] * iVar2 + _Memory[5]);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < *_Memory);
        }
        _free((void *)_Memory[5]);
        _free(_Memory);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
    }
    _free((void *)*param_1);
    _free(param_1);
  }
  return;
}

