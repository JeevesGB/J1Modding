// thunk_FUN_0105b160 at 004264c0

int thunk_FUN_0105b160(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_00710a7c;
  do {
    iVar1 = FUN_005cbe06(puVar2);
    if (iVar1 == 0) {
      return iVar3;
    }
    puVar2 = puVar2 + 0x94;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x714980);
  return 0;
}

