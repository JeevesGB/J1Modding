// FUN_0057c390 at 0057c390

void FUN_0057c390(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  int unaff_EDI;
  
  puVar1 = _malloc(0x18);
  *puVar1 = 0;
  puVar1[1] = 100;
  puVar1[2] = 4;
  puVar1[3] = 100;
  puVar1[4] = 0;
  pvVar2 = _malloc(400);
  puVar1[5] = pvVar2;
  *(undefined4 **)(unaff_EDI + 4) = puVar1;
  *(undefined4 *)(unaff_EDI + 0x5cc) = 0;
  return;
}

