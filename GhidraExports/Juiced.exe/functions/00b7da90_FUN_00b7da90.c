// FUN_00b7da90 at 00b7da90

undefined * FUN_00b7da90(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_00b7dac0();
  if (iVar1 == 0) {
    iVar1 = FUN_00b7dad0();
    if (iVar1 == 0) {
      puVar2 = (undefined *)0x0;
    }
    else {
      puVar2 = &DAT_00f78258;
    }
  }
  else {
    puVar2 = &DAT_00f76928;
  }
  return puVar2;
}

