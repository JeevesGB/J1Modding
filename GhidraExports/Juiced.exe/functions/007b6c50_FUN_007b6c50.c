// FUN_007b6c50 at 007b6c50

/* WARNING: Removing unreachable block (ram,0x007b6d48) */

undefined8 FUN_007b6c50(int param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 local_c;
  
  iVar1 = FUN_007b6740(param_1);
  if (iVar1 < 0) {
    iVar1 = 0x7b6d8c;
    (*DAT_00df784c)(param_1,param_2);
  }
  else {
    puVar4 = &DAT_00df7830;
    (*DAT_0104d5d2)();
    iVar1 = param_1;
    iVar2 = (*DAT_00df784c)(param_1,0,1);
    local_c = (*DAT_0104d576)();
    if (iVar2 != -1) {
      if (param_3 == (undefined *)0x2) {
        uVar3 = (*DAT_00df784c)(param_1,param_2,2);
        FUN_007b6710(uVar3);
      }
      else if (param_3 == (undefined *)0x0) {
        uVar3 = FUN_007b6da0(param_2,0);
        uVar3 = (*DAT_00df784c)(param_1,uVar3);
        FUN_007b6710(uVar3);
      }
      else if (param_3 == (undefined *)0x1) {
        uVar3 = (*DAT_00df784c)(param_1,param_2,1);
        FUN_007b6710(uVar3);
      }
      local_c = (*DAT_0104d576)();
    }
    param_3 = puVar4;
    (*DAT_0104d5ce)(&DAT_00df7830);
    (*DAT_0104d562)(local_c);
  }
  return CONCAT44(param_3,*(undefined4 *)(iVar1 + -4));
}

