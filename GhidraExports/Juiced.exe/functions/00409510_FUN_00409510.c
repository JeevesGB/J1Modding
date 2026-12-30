// FUN_00409510 at 00409510

undefined4 __fastcall FUN_00409510(undefined4 param_1)

{
  short *in_EAX;
  undefined4 uVar1;
  
  FUN_004094b0();
  if ((in_EAX != (short *)0x0) && (*in_EAX != 0)) {
    uVar1 = thunk_FUN_00409530();
    return uVar1;
  }
  return param_1;
}

