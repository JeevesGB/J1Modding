// FUN_00524260 at 00524260

undefined4 * FUN_00524260(undefined4 *param_1,int param_2)

{
  int in_EAX;
  
  if (param_2 != 0) {
    param_1[1] = &DAT_006f84ac;
    param_1[0x12] = &PTR_FUN_006ee1bc;
    param_1[0x13] = 1;
  }
  *param_1 = &PTR_LAB_006f7600;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_DAT_006f75fc;
  FUN_0059ac60();
  InitializeCriticalSection((LPCRITICAL_SECTION)param_1[2]);
  *param_1 = &PTR_DAT_006f75cc;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_006f75c8;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  thunk_FUN_01060f30();
  param_1[0x11] = in_EAX;
  param_1[0xb] = 0;
  param_1[0xc] = 1;
  if (in_EAX != 0) {
    FUN_00515a10();
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}

