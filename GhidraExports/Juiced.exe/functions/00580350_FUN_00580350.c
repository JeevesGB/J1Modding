// FUN_00580350 at 00580350

undefined4 * FUN_00580350(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_0075c978 == 0) {
    iVar2 = 0xc80;
    iVar3 = (int)(0xc80 % (longlong)DAT_007a32e8);
    if (iVar3 != 0) {
      iVar2 = (DAT_007a32e8 - iVar3) + 0xc80;
    }
    DAT_0075c978 = iVar2 / DAT_007a32e8;
  }
  puVar1 = _malloc(0x120);
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
    for (iVar2 = 0x48; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  return puVar1;
}

