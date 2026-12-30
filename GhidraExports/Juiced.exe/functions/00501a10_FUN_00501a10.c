// FUN_00501a10 at 00501a10

int FUN_00501a10(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  
  iVar1 = FUN_00501c40();
  if (iVar1 != *(int *)(unaff_EBX + 4)) {
    iVar2 = FUN_00501ae0(*unaff_EDI);
    if (-1 < iVar2) {
      return iVar1 + 0x20;
    }
  }
  iVar1 = FUN_0041c32b();
  return iVar1;
}

