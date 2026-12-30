// FUN_00b89920 at 00b89920

undefined4 __thiscall FUN_00b89920(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    *param_2 = 0;
    iVar2 = FUN_00b8a310(FUN_00b89b50,param_1,0,0);
    if (iVar2 == 0) {
      *param_2 = 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

