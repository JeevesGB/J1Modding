// FUN_004fae50 at 004fae50

void __thiscall FUN_004fae50(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 *in_EAX;
  int unaff_ESI;
  
  if (param_2 != 0) {
    in_EAX[1] = &DAT_006f747c;
    in_EAX[8] = &PTR_FUN_006ee1bc;
    in_EAX[9] = 1;
  }
  *in_EAX = &PTR_LAB_006f5e44;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006f5e40;
  *in_EAX = &PTR_LAB_006f5ea0;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006f5e9c;
  *in_EAX = &PTR_LAB_006f5e6c;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006f5e68;
  in_EAX[2] = unaff_ESI;
  in_EAX[3] = param_1;
  in_EAX[4] = param_1;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  if ((unaff_ESI == 0) || (param_1 == 0)) {
    pbVar1 = (byte *)(*(int *)(in_EAX[1] + 4) + 0xb + (int)in_EAX);
    *pbVar1 = *pbVar1 | 0x40;
  }
  return;
}

