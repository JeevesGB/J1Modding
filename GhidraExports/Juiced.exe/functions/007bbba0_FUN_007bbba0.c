// FUN_007bbba0 at 007bbba0

undefined4 FUN_007bbba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_0104d646)(param_1);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else {
    iVar3 = thunk_FUN_00c343d8(iVar1,param_2);
    if (iVar3 == 0) {
      thunk_FUN_00c344a8(iVar1);
      uVar2 = 2;
    }
    else {
      thunk_FUN_00c344a8(iVar1);
      uVar2 = FUN_007bba40(param_2);
      iVar1 = FUN_007bbae0(iVar3,uVar2);
      if (iVar1 < 0) {
        if (param_4 != (int *)0x0) {
          *param_4 = 0;
        }
        uVar2 = 1;
      }
      else {
        if ((*(int *)(&DAT_00e863e0 + iVar1 * 8) == 0) && (*(int *)(&DAT_00e863e4 + iVar1 * 8) == 0)
           ) {
          *(undefined4 *)(&DAT_00e863e0 + iVar1 * 8) = param_3;
          *(int *)(&DAT_00e863e4 + iVar1 * 8) = iVar3;
          if (param_4 != (int *)0x0) {
            *param_4 = iVar3;
          }
        }
        else {
          if (*(int *)(&DAT_00e863e4 + iVar1 * 8) != iVar3) {
            if (param_4 != (int *)0x0) {
              *param_4 = 0;
            }
            return 4;
          }
          *(undefined4 *)(&DAT_00e863e0 + iVar1 * 8) = param_3;
          if (param_4 != (int *)0x0) {
            *param_4 = *(int *)(&DAT_00e863e4 + iVar1 * 8);
          }
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

