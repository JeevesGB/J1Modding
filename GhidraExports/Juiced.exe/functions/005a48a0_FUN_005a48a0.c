// FUN_005a48a0 at 005a48a0

void FUN_005a48a0(uint param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int unaff_EDI;
  uint local_4;
  
  iVar1 = *in_EAX;
  if ((uint)((in_EAX[3] - iVar1) / 0x14) < param_1) {
    iVar2 = in_EAX[1];
    if (iVar1 == 0) {
      local_4 = param_1;
      if (param_1 == 0) {
        unaff_EDI = 0;
      }
      else {
        unaff_EDI = FUN_004eea60(param_1 * 0x14);
      }
    }
    else {
      if (param_1 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_004eea60(param_1 * 0x14);
      }
      FUN_005a49e0(iVar1,iVar2);
      FUN_0059fbb0();
    }
    *in_EAX = unaff_EDI;
    in_EAX[1] = unaff_EDI + ((iVar2 - iVar1) / 0x14) * 0x14;
    in_EAX[3] = unaff_EDI + local_4 * 0x14;
  }
  return;
}

