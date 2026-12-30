// FUN_005963c0 at 005963c0

void __thiscall FUN_005963c0(uint param_1,int *param_2)

{
  int *piVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  if (100 < param_1) {
    param_1 = 100;
  }
  local_4 = (param_1 * 10000) / 100;
  local_14 = 0x14;
  local_10 = 0x10;
  local_c = 0;
  local_8 = 0;
  FUN_00596b10("Setting gain to %d\n",param_1);
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    param_2 = (int *)(**(code **)(*piVar1 + 0x18))(piVar1,7,&local_14);
  }
  if ((int)param_2 < 0) {
    FUN_00596b10("ERROR: Failed to set overall force gain\n");
  }
  return;
}

