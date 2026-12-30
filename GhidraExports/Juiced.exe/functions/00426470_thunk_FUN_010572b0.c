// thunk_FUN_010572b0 at 00426470

int thunk_FUN_010572b0(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_00710a3c;
  iVar3 = 0;
  do {
    iVar1 = FUN_005cbe06(puVar2 + 0x40);
    if (iVar1 == 0) {
      iVar1 = FUN_005cbe06(puVar2,param_1);
      if (iVar1 == 0) {
        return iVar3;
      }
    }
    puVar2 = puVar2 + 0x94;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x714940);
  return 0;
}

