// FUN_005a5cc0 at 005a5cc0

void FUN_005a5cc0(void)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  
  if (DAT_0075e80c == (undefined4 *)0x0) {
    puVar1 = LocalAlloc(0,4);
    if (puVar1 != (undefined4 *)0x0) {
      pvVar2 = HeapCreate(0,0,0);
      *puVar1 = pvVar2;
      DAT_0075e80c = puVar1;
      return;
    }
    DAT_0075e80c = (undefined4 *)0x0;
  }
  return;
}

