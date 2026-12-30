// FUN_0063be0d at 0063be0d

undefined4 FUN_0063be0d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_0063a839(param_2,1,0);
  if ((puVar2 == (undefined4 *)0x0) ||
     (((iVar1 = puVar2[1], *(int *)(iVar1 + 0x10) != 0 && (puVar2[2] == -1)) ||
      (*(int *)(iVar1 + 4) != 2)))) {
    uVar3 = 0x8876086c;
  }
  else {
    uVar3 = FUN_0062bdf1(iVar1,*puVar2,param_3,1);
  }
  return uVar3;
}

