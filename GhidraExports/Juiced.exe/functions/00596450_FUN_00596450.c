// FUN_00596450 at 00596450

uint FUN_00596450(void)

{
  int *piVar1;
  int *in_EAX;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int iStack_4;
  
  piVar1 = (int *)*in_EAX;
  local_14 = 0x14;
  local_10 = 0x10;
  local_c = 0;
  local_8 = 0;
  if (piVar1 != (int *)0x0) {
    local_18 = (**(code **)(*piVar1 + 0x14))(piVar1,7,&local_14);
  }
  if (-1 < local_18) {
    return (uint)(iStack_4 * 100) / 10000;
  }
  FUN_00596b10("ERROR: Failed to get overall force gain\n");
  return 0xffffffff;
}

