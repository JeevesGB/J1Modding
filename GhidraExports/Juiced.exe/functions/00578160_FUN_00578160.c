// FUN_00578160 at 00578160

undefined4 FUN_00578160(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  undefined4 *unaff_EBX;
  
  iVar1 = *in_EAX;
  *unaff_EBX = 4;
  puVar2 = _malloc(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    *puVar2 = unaff_EBX[5];
    puVar2[1] = 0x806;
    FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar2,0,7);
  }
  return 1;
}

