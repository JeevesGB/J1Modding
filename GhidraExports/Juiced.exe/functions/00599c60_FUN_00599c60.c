// FUN_00599c60 at 00599c60

int __fastcall FUN_00599c60(int param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  
  if (in_EAX == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004eea60(in_EAX * 0x50);
  }
  if (param_1 != unaff_EBX) {
    iVar2 = iVar1 - param_1;
    do {
      if (iVar2 + param_1 != 0) {
        FUN_00599c10(param_1);
      }
      param_1 = param_1 + 0x50;
    } while (param_1 != unaff_EBX);
  }
  return iVar1;
}

