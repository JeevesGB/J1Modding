// FUN_007b7ec0 at 007b7ec0

/* WARNING: Removing unreachable block (ram,0x007b7f30) */

undefined8
FUN_007b7ec0(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_2;
  iVar1 = (*DAT_00df7348)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  uVar2 = (*DAT_0104d576)();
  if ((((iVar1 != 0) && (iVar1 = FUN_007b6740(param_2), -1 < iVar1)) &&
      (iVar1 = (*DAT_0104d612)(), param_2 == iVar1)) &&
     ((param_4 != (int *)0x0 && (iVar1 = (*DAT_0104d612)(), *param_4 == iVar1)))) {
    FUN_007b6b90(*param_4);
  }
  (*DAT_0104d562)(uVar2);
  return CONCAT44(param_5,*(undefined4 *)(iVar3 + -8));
}

