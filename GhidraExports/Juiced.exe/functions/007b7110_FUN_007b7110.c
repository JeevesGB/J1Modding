// FUN_007b7110 at 007b7110

/* WARNING: Removing unreachable block (ram,0x007b7226) */

undefined8 FUN_007b7110(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_c;
  
  iVar1 = FUN_007b6740(param_1);
  if (iVar1 < 0) {
    iVar1 = 0x7b726e;
    (*DAT_00df789c)(param_1,param_2,param_3,param_4);
  }
  else {
    (*DAT_0104d5d2)(&DAT_00df7830);
    uVar4 = 1;
    iVar1 = param_1;
    iVar2 = (*DAT_00df789c)(param_1,0,0);
    local_c = (*DAT_0104d576)();
    if (iVar2 != -1) {
      if (param_4 == 2) {
        uVar3 = (*DAT_00df789c)(param_1,param_2,param_3,2);
        FUN_007b7310(uVar3,param_3);
      }
      else if (param_4 == 0) {
        uVar3 = FUN_007b7280(param_2,param_3,param_3,0);
        uVar3 = (*DAT_00df789c)(param_1,uVar3);
        FUN_007b7310(uVar3,param_3);
      }
      else if (param_4 == 1) {
        uVar3 = (*DAT_00df789c)(param_1,param_2,param_3,1);
        FUN_007b7310(uVar3,param_3);
      }
      local_c = (*DAT_0104d576)();
    }
    param_3 = uVar4;
    (*DAT_0104d5ce)(&DAT_00df7830);
    (*DAT_0104d562)(local_c);
  }
  return CONCAT44(param_3,*(undefined4 *)(iVar1 + -4));
}

