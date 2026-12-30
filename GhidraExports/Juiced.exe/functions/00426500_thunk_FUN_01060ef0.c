// thunk_FUN_01060ef0 at 00426500

undefined * thunk_FUN_01060ef0(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_00710a7c;
  do {
    iVar1 = FUN_005cbe06(puVar2);
    if (iVar1 == 0) {
      return (&PTR_DAT_00710ac4)[iVar3 * 0x25];
    }
    puVar2 = puVar2 + 0x94;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x714980);
  return (undefined *)0x0;
}

