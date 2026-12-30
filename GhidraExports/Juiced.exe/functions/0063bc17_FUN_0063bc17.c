// FUN_0063bc17 at 0063bc17

undefined4 FUN_0063bc17(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_4 == 0) {
    uVar2 = 0;
  }
  else {
    if ((param_3 != 0) &&
       (puVar3 = (undefined4 *)FUN_0063a839(param_2,1,0), puVar3 != (undefined4 *)0x0)) {
      iVar1 = puVar3[1];
      if ((*(uint *)(iVar1 + 0x10) != 0) &&
         (((puVar3[2] == -1 && (param_4 <= *(uint *)(iVar1 + 0x10))) && (*(int *)(iVar1 + 4) == 2)))
         ) {
        uVar2 = FUN_0062bc72(iVar1,*puVar3,param_3,param_4);
        return uVar2;
      }
    }
    uVar2 = 0x8876086c;
  }
  return uVar2;
}

