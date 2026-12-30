// thunk_FUN_01062cf0 at 004a9be0

int thunk_FUN_01062cf0(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_00715170;
  do {
    iVar1 = FUN_005cbe06();
    if (iVar1 == 0) {
      return iVar3;
    }
    puVar2 = puVar2 + 0x40;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x7152b0);
  return 0;
}

