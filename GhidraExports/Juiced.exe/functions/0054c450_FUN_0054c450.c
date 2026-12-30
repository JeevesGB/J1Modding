// FUN_0054c450 at 0054c450

undefined4 * __thiscall FUN_0054c450(undefined4 *param_1,int param_2)

{
  undefined4 in_EAX;
  int unaff_EBX;
  
  if (param_2 != 0) {
    param_1[1] = &DAT_006f8f58;
    param_1[0x98] = &PTR_FUN_006ee1bc;
    param_1[0x99] = 1;
  }
  FUN_00551850(in_EAX,unaff_EBX,0);
  *param_1 = &PTR_LAB_006f8f68;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_006f8f60;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x30] = 0x3f400000;
  param_1[0x2e] = 0x41700000;
  param_1[0x2f] = 0x461c4000;
  if (unaff_EBX != 0) {
    FUN_00552180(0x42c80000,0x42c80000);
    return param_1;
  }
  FUN_00552180(0x3fa0d845,0);
  return param_1;
}

