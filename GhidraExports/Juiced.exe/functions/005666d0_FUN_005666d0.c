// FUN_005666d0 at 005666d0

int __fastcall FUN_005666d0(int param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  
  if (in_EAX == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004eea60(in_EAX * 0x188);
  }
  if (param_1 != unaff_EBX) {
    iVar2 = iVar1 - param_1;
    do {
      if (iVar2 + param_1 != 0) {
        FUN_00565070();
      }
      param_1 = param_1 + 0x188;
    } while (param_1 != unaff_EBX);
  }
  return iVar1;
}

