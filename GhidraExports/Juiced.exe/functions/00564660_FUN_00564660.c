// FUN_00564660 at 00564660

undefined4 * __fastcall FUN_00564660(undefined4 *param_1)

{
  int in_EAX;
  undefined4 *unaff_EBX;
  
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *unaff_EBX;
      param_1[1] = unaff_EBX[1];
      param_1[2] = unaff_EBX[2];
      param_1[3] = unaff_EBX[3];
      param_1[4] = unaff_EBX[4];
      param_1[5] = unaff_EBX[5];
      param_1[6] = unaff_EBX[6];
      FUN_005646c0();
      param_1[0xb] = unaff_EBX[0xb];
    }
    param_1 = param_1 + 0xc;
  }
  return param_1;
}

