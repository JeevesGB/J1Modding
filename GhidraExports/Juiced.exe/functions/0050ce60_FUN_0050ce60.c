// FUN_0050ce60 at 0050ce60

void __thiscall FUN_0050ce60(undefined4 param_1,int param_2)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  
  FUN_0050be00(param_1,in_EAX);
  *unaff_ESI = &PTR_FUN_006f6568;
  unaff_ESI[0x32] = 0;
  unaff_ESI[0x31] = 0x36;
  uVar1 = FUN_00508420(*(undefined4 *)(unaff_ESI[0x11] + 2000),0,0x36,0x18,0x1000,
                       *(int *)(param_2 + 0x684) == 0x10000);
  unaff_ESI[0x32] = uVar1;
  unaff_ESI[0x17] = 0x41200000;
  return;
}

