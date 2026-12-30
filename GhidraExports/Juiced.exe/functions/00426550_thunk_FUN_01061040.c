// thunk_FUN_01061040 at 00426550

undefined4 thunk_FUN_01061040(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = &DAT_00710a3c;
  do {
    iVar1 = FUN_005cbe06(puVar2);
    if (iVar1 == 0) {
      return (&DAT_00710abc)[iVar3 * 0x25];
    }
    puVar2 = puVar2 + 0x94;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x714940);
  return 0;
}

