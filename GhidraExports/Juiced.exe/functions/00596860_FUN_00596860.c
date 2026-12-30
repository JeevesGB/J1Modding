// FUN_00596860 at 00596860

undefined4 __fastcall FUN_00596860(int *param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_1 != (int *)0x0) && (local_10 = *(uint *)(in_EAX + 0x18), (local_10 & 3) != 0)) {
    local_18 = 0x18;
    local_14 = 0x10;
    local_c = 2;
    local_8 = 0xffffd8f0;
    local_4 = 10000;
    iVar1 = (**(code **)(*param_1 + 0x18))(param_1,4,&local_18);
    if (iVar1 < 0) {
      FUN_00596b10("ERROR: SetProperty failed\n");
      return 0;
    }
  }
  return 1;
}

