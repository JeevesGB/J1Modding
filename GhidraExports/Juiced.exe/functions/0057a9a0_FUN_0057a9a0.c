// FUN_0057a9a0 at 0057a9a0

int FUN_0057a9a0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_EBX;
  int local_20;
  undefined4 local_1c [7];
  
  local_20 = 0;
  if ((param_4 != 0) && (*(int *)(*unaff_EBX + 0x100) != 0 && param_2 == 1)) {
    local_1c[0] = param_1;
    iVar1 = FUN_0057e1a0(local_1c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
      puVar2 = _malloc(0x3f0);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_00579ca0();
        return 1;
      }
      FUN_00579e20();
      *puVar2 = 0;
      puVar2[1] = param_1;
      iVar1 = FUN_0057fb40(2,0,&local_20,1,param_4,param_5);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0057be00(param_4,param_5,puVar2,local_20,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      FUN_0057fc80();
      goto LAB_0057aad5;
    }
  }
  iVar1 = FUN_0057fb40(2,0,&local_20,param_3,param_4,param_5);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0057a930(param_1,*(undefined4 *)(local_20 + 0x18));
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_0057aad5:
  if ((param_3 == 0) || (iVar1 = FUN_005795c0(), iVar1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

