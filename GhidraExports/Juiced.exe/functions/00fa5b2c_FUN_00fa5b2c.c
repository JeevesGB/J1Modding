// FUN_00fa5b2c at 00fa5b2c

undefined4 __thiscall FUN_00fa5b2c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*(code *)0x34eae801)(0x417780,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = (*(code *)0xc7830076)(iVar1,0x417790);
    *param_2 = iVar3;
    iVar3 = (*(code *)0xc7830076)(iVar1,0x4177a8);
    param_2[1] = iVar3;
    iVar3 = (*(code *)0xc7830076)(iVar1,0x4177c8);
    param_2[2] = iVar3;
    iVar3 = (*(code *)0xc7830076)(iVar1,0x4177e0);
    param_2[3] = iVar3;
    iVar1 = (*(code *)0xc7830076)(iVar1,0x417804);
    param_2[4] = iVar1;
    if ((((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) ||
       ((param_2[3] == 0 || (param_2[4] == 0)))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

