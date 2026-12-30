// FUN_0063bef6 at 0063bef6

undefined4 FUN_0063bef6(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (((param_3 != 0) &&
      (puVar1 = (undefined4 *)FUN_0063a839(param_2,1,0), puVar1 != (undefined4 *)0x0)) &&
     ((*(int *)(puVar1[1] + 0x10) == 0 || (puVar1[2] != -1)))) {
    uVar2 = FUN_0062bc72(puVar1[1],*puVar1,param_3,1);
    return uVar2;
  }
  return 0x8876086c;
}

