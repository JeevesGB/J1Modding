// FUN_0057f990 at 0057f990

void FUN_0057f990(void)

{
  void *pvVar1;
  
  if (DAT_0075c944 != (void *)0x0) {
    do {
      pvVar1 = *(void **)((int)DAT_0075c944 + 4);
      _free(DAT_0075c944);
      DAT_0075c944 = pvVar1;
    } while (pvVar1 != (void *)0x0);
    DAT_0075c944 = (void *)0x0;
  }
  return;
}

