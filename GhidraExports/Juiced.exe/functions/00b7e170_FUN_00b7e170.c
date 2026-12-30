// FUN_00b7e170 at 00b7e170

undefined4 FUN_00b7e170(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c [2];
  
  iVar1 = FUN_00b7dac0();
  if (iVar1 == 0) {
    iVar1 = FUN_00b7dad0();
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_00b7da70(param_1);
    iVar1 = FUN_00b7e980(uVar2);
    if (iVar1 != 0) {
      return 0;
    }
  }
  else {
    if (DAT_00f798cc != 0) {
      uVar2 = FUN_00b7da70(local_c);
      iVar1 = FUN_00c4ea60(uVar2);
      if (iVar1 != 0) {
        return 0;
      }
      if (local_c[0] == 0) {
        return 1;
      }
      return 0;
    }
    uVar2 = FUN_00b7da70(local_c);
    iVar1 = FUN_00b7edf0(uVar2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

