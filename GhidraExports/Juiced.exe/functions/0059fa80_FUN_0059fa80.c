// FUN_0059fa80 at 0059fa80

void FUN_0059fa80(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *in_EAX;
  int iVar4;
  
  if (param_1 != in_EAX) {
    iVar1 = param_1[1];
    iVar2 = *param_1;
    uVar3 = (iVar1 - iVar2) / 0x14;
    if ((uint)((in_EAX[3] - *in_EAX) / 0x14) < uVar3) {
      if (uVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_004eea60(uVar3 * 0x14);
      }
      FUN_005a49e0(iVar2,iVar1);
      FUN_0059fbb0();
      in_EAX[3] = iVar4 + uVar3 * 0x14;
      *in_EAX = iVar4;
      in_EAX[1] = iVar4 + uVar3 * 0x14;
      return;
    }
    if (uVar3 <= (uint)((in_EAX[1] - *in_EAX) / 0x14)) {
      FUN_005a0340();
      FUN_0059eca0();
      in_EAX[1] = *in_EAX + uVar3 * 0x14;
      return;
    }
    FUN_005a0340();
    FUN_005a49e0(*param_1 + ((in_EAX[1] - *in_EAX) / 0x14) * 0x14,param_1[1]);
    in_EAX[1] = *in_EAX + uVar3 * 0x14;
  }
  return;
}

