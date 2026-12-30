// FUN_007bb6b0 at 007bb6b0

undefined4 FUN_007bb6b0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = thunk_FUN_00c34958(param_1,4,4,&local_8);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
      }
      *param_1 = param_2;
      iVar2 = thunk_FUN_00c34958(param_1,4,local_8,&local_8);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}

