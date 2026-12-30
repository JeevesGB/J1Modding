// thunk_FUN_01066c60 at 004265a0

undefined4 * thunk_FUN_01066c60(undefined *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int iVar5;
  
  iVar1 = (int)param_1;
  DAT_00766cec = DAT_00766ce8;
  puVar4 = &DAT_00710a38;
  iVar5 = 0x6d;
  puVar3 = DAT_00766ce8;
  do {
    if (*(int *)(puVar4 + 0x84) == iVar1) {
      if (puVar3 == DAT_00766cf4) {
        param_1 = puVar4;
        FUN_00596120(puVar3,&param_1,1,1);
        puVar3 = DAT_00766cec;
      }
      else {
        puVar2 = (undefined4 *)0x0;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = puVar4;
          puVar2 = DAT_00766cec;
        }
        DAT_00766cec = puVar2 + 1;
        puVar3 = DAT_00766cec;
      }
    }
    puVar4 = puVar4 + 0x94;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *param_2 = (int)puVar3 - (int)DAT_00766ce8 >> 2;
  return DAT_00766ce8;
}

