// FUN_00568b40 at 00568b40

void * FUN_00568b40(void)

{
  int iVar1;
  void *pvVar2;
  int unaff_EDI;
  
  if (unaff_EDI == 0) {
    return (void *)0x0;
  }
  iVar1 = FUN_00568aa0();
  pvVar2 = _malloc(iVar1 * 2 + 2);
  FUN_00568a60();
  return pvVar2;
}

