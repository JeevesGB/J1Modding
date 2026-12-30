// FUN_005a7f40 at 005a7f40

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
FUN_005a7f40(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,int param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_2 + 0x44) != 0) {
    FUN_005a6bb0();
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  *(int *)(param_2 + 0x108) = *(int *)(param_2 + 0x108) + 1;
  if (0x270e < *(uint *)(param_2 + 0x108)) {
    *(undefined4 *)(param_2 + 0x108) = 1;
  }
  _DAT_00721fb4 = param_8;
  _DAT_00721fb8 = param_9;
  _DAT_00721fbc = param_10;
  _DAT_00721fc0 = param_11;
  _DAT_00721fc4 = param_12;
  _DAT_00721fa8 = param_1;
  FUN_0059c000("msgbox");
  if (param_6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar4 = 0;
  uVar5 = 0;
  if (param_6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar6 = 0;
  FUN_00429820(param_4,param_5);
  iVar1 = FUN_005a6fd0(param_2,param_1,uVar4,uVar5,param_6,uVar6);
  *(int *)(param_2 + 0x44) = iVar1;
  if (iVar1 == 0) {
    if (param_4 != 0) {
      FUN_0059ade0();
    }
    return 0;
  }
  *(undefined ***)(iVar1 + 0xa0) = &PTR_PTR_00721f9c;
  FUN_005a8fe0(*(undefined4 *)(param_2 + 0x44));
  if (param_13 == 0) {
    iVar1 = FUN_005a9910("MSG_DATA");
    iVar2 = FUN_005a9910("ORIGINAL_FONT");
    if ((((iVar1 == 0) || (iVar2 == 0)) || (*(int *)(iVar2 + 0xc0) == 0)) || (iVar2 == -200))
    goto LAB_005a8137;
    uVar4 = FUN_005a92f0();
    uVar4 = FUN_005a92f0(uVar4);
    iVar1 = FUN_005cbe06(uVar4);
    if (iVar1 == 0) goto LAB_005a8137;
    iVar1 = FUN_005a92f0();
  }
  else {
    iVar1 = FUN_005a9910("SMALL_FONT");
    iVar2 = FUN_005a9910("MSG_DATA");
    if ((iVar1 == 0) || (iVar2 == 0)) goto LAB_005a8137;
    if (*(int *)(iVar2 + 0xc0) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + 200;
    }
    if (*(int *)(iVar1 + 0xc0) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar1 + 200;
    }
    iVar2 = FUN_005cbe06(iVar3,iVar2);
    if (iVar2 != 0) {
      iVar2 = FUN_005a9910("ORIGINAL_FONT");
      if (iVar2 != 0) {
        uVar4 = FUN_005a92f0();
        FUN_005b1600(uVar4);
      }
    }
    if (*(int *)(iVar1 + 0xc0) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + 200;
    }
  }
  FUN_005b1600(iVar1);
LAB_005a8137:
  *(undefined4 *)(param_2 + 0x48) = 0;
  uVar4 = *(undefined4 *)(param_2 + 0x108);
  if (param_4 != 0) {
    FUN_0059ade0();
  }
  return uVar4;
}

