// FUN_00565f50 at 00565f50

undefined4 __thiscall FUN_00565f50(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = FUN_0055b910(param_2);
  puVar2 = DAT_0075e738;
  if (iVar3 == 0) {
    return 0;
  }
  if ((DAT_0075e738 != (undefined4 *)0x0) &&
     (DAT_0075e738[1] = DAT_0075e738[1] + 1, puVar2 != (undefined4 *)0x0)) {
    FUN_005995b0(2,&LAB_00565260,param_1);
    puVar2[1] = puVar2[1] + -1;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
        FUN_005653b0(param_2);
        return 1;
      }
      (**(code **)*puVar2)(1);
    }
  }
  FUN_005653b0(param_2);
  return 1;
}

