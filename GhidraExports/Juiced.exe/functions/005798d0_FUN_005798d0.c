// FUN_005798d0 at 005798d0

undefined4 __fastcall FUN_005798d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  iVar1 = FUN_0056e020(param_2,0,&local_4,&local_8);
  if (iVar1 == -1) {
    uVar2 = FUN_00420365();
    return uVar2;
  }
  if (0 < iVar1) {
    if (local_8 != 0) {
      *in_EAX = 4;
      return 0;
    }
    if (local_4 != 0) {
      *in_EAX = 3;
      return 0;
    }
  }
  *in_EAX = 0;
  return 0;
}

