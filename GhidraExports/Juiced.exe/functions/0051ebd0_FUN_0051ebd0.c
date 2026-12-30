// FUN_0051ebd0 at 0051ebd0

void FUN_0051ebd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  if (param_4 != 0) {
    unaff_ESI[1] = &DAT_006f7430;
    unaff_ESI[0xb] = &PTR_FUN_006ee1bc;
    unaff_ESI[0xc] = 1;
  }
  *unaff_ESI = &PTR_LAB_006fc804;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f7478;
  *unaff_ESI = &PTR_LAB_006f745c;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f7458;
  unaff_ESI[2] = in_EAX;
  *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  *unaff_ESI = &PTR_LAB_006f743c;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f7438;
  uVar1 = *(undefined4 *)(in_EAX + 2000);
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[3] = uVar1;
  unaff_ESI[10] = DAT_0075e144;
  DAT_0075e144 = unaff_ESI;
  unaff_ESI[7] = param_1;
  unaff_ESI[8] = param_2;
  unaff_ESI[9] = param_3;
  FUN_0051ea90(in_EAX,1);
  return;
}

