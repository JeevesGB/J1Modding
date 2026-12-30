// FUN_00fa00bc at 00fa00bc

undefined4
FUN_00fa00bc(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,uint param_5,
            undefined4 param_6,undefined4 param_7,code *param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  
  if ((param_4 == 0) || (param_5 < 8)) {
    uVar1 = 3;
  }
  else {
    iVar2 = FUN_00f9fb9c(*param_2);
    if (iVar2 == 0) {
      uVar1 = 5;
    }
    else {
      local_8 = 0x100;
      (*param_8)(1,param_4 + 4,8,iVar2 + 0x10c,&local_8);
      uVar1 = 0;
    }
  }
  return uVar1;
}

