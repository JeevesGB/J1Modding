// FUN_00502100 at 00502100

int FUN_00502100(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  iVar2 = FUN_004eea60(0x24);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    iVar1 = unaff_ESI[2];
    if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    bVar3 = iVar1 == DAT_007181d4;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(int *)(iVar2 + 0x18) = iVar1;
    if (bVar3) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    FUN_0040af20(*unaff_ESI,unaff_ESI[1]);
    *(undefined4 *)(iVar2 + 0x20) = unaff_ESI[4];
  }
  return iVar2;
}

