// FUN_0051bd10 at 0051bd10

void __fastcall FUN_0051bd10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[5] = in_EAX;
  unaff_ESI[2] = param_3;
  iVar1 = DAT_0075e0ec;
  unaff_ESI[7] = 0;
  *unaff_ESI = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[9] = 1;
  unaff_ESI[8] = 0;
  unaff_ESI[3] = param_1;
  unaff_ESI[6] = param_2;
  FUN_0051cdf0(*(undefined4 *)(iVar1 + 0x204),(-(uint)(in_EAX != 0) & 0x10) + 0x208,param_2,0,
               unaff_ESI,0);
  unaff_ESI[1] = DAT_0075e134;
  DAT_0075e134 = unaff_ESI;
  return;
}

