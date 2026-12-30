// FUN_006a1b50 at 006a1b50

void FUN_006a1b50(undefined4 param_1,int param_2)

{
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = _malloc(param_2 + 0x10);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  uVar2 = (int)pvVar1 + 0x10U & 0xfffffff0;
  *(char *)(uVar2 - 1) = (char)uVar2 - (char)pvVar1;
  return;
}

