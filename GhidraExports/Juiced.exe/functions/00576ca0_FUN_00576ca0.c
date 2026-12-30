// FUN_00576ca0 at 00576ca0

undefined4 FUN_00576ca0(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  void *pvVar3;
  
  iVar1 = *in_EAX;
  puVar2 = _malloc(0x18);
  *puVar2 = 0;
  puVar2[1] = 8;
  puVar2[2] = 0x44;
  puVar2[3] = 8;
  puVar2[4] = &LAB_00576c10;
  pvVar3 = _malloc(0x220);
  puVar2[5] = pvVar3;
  *(undefined4 **)(iVar1 + 0x480) = puVar2;
  return 0;
}

