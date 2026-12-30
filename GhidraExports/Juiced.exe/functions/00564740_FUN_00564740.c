// FUN_00564740 at 00564740

undefined4 * __fastcall FUN_00564740(undefined4 *param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (in_EAX - (int)param_2) / 0x30;
  if (0 < iVar1) {
    do {
      *param_1 = *param_2;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
      param_1[6] = param_2[6];
      FUN_004ee5e0(param_2 + 7);
      param_1[0xb] = param_2[0xb];
      param_2 = param_2 + 0xc;
      param_1 = param_1 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return param_1;
}

