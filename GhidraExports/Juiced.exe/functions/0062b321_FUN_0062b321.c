// FUN_0062b321 at 0062b321

uint FUN_0062b321(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0062b186(param_2,1);
  if ((iVar1 == 0) || (*(uint *)(iVar1 + 0x34) <= param_3)) {
    uVar2 = 0;
  }
  else {
    uVar2 = ~(*(int *)(iVar1 + 0x38) + param_3 * 0x38);
  }
  return uVar2;
}

