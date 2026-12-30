// FUN_0105d710 at 0105d710

int FUN_0105d710(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_007152f0;
  do {
    iVar1 = FUN_005cbe06();
    if (iVar1 == 0) {
      return iVar3;
    }
    puVar2 = puVar2 + 0x40;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x715770);
  return 0;
}

