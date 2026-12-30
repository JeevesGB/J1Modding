// FUN_0063a9ca at 0063a9ca

uint FUN_0063a9ca(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    if (param_3 < *(uint *)(param_1 + 0x98)) {
      uVar1 = ~(*(int *)(param_1 + 0x9c) + param_3 * 0x50);
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    iVar2 = FUN_0063a839(param_2,1,0);
    if (((iVar2 == 0) || (iVar3 = *(int *)(iVar2 + 4), *(int *)(iVar3 + 4) != 5)) ||
       ((*(int *)(iVar2 + 8) == -1 && (*(int *)(iVar3 + 0x10) != 0)))) {
      uVar1 = 0;
    }
    else if ((param_3 < *(uint *)(iVar3 + 0x14)) &&
            ((*(int *)(iVar2 + 0x20) != 0 ||
             (iVar3 = FUN_00630812(iVar2,*(uint *)(iVar3 + 0x14)), -1 < iVar3)))) {
      uVar1 = ~(*(int *)(iVar2 + 0x20) + param_3 * 0x28);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

