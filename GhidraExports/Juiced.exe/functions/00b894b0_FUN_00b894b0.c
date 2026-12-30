// FUN_00b894b0 at 00b894b0

undefined4 __thiscall
FUN_00b894b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00e8de30 == 0) {
    iVar1 = FUN_00b8a5f0(FUN_00b89b50,param_1,param_2,param_4,param_5,param_3,1,3,0,1,0,1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_00b8a530(FUN_00b89b50,param_1,param_2,param_3,param_4,param_5);
      if (iVar1 == 0) {
        DAT_00e8de30 = 1;
        uVar2 = 0;
      }
      else {
        DAT_00e8de30 = 0;
        uVar2 = 1;
      }
    }
  }
  else {
    iVar1 = FUN_00b8a530(FUN_00b89b50,param_1,param_2,param_3,param_4,param_5);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      DAT_00e8de30 = 0;
      uVar2 = 1;
    }
  }
  return uVar2;
}

