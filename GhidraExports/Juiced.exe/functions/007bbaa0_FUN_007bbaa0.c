// FUN_007bbaa0 at 007bbaa0

undefined4 __thiscall FUN_007bbaa0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_007bbae0(param_2,param_3,param_1);
  if ((iVar1 < 0) || (*(int *)(&DAT_00e863e4 + iVar1 * 8) != param_2)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(&DAT_00e863e0 + iVar1 * 8);
  }
  return uVar2;
}

