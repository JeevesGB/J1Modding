// FUN_005a23d0 at 005a23d0

void FUN_005a23d0(void)

{
  int iVar1;
  float fVar2;
  undefined4 *in_EAX;
  int iVar3;
  bool bVar4;
  
  fVar2 = (float)DAT_0071d5c4;
  *in_EAX = DAT_0071d5b0;
  in_EAX[1] = DAT_0071d5b4;
  in_EAX[0xd] = DAT_0071d5b0;
  in_EAX[0xe] = DAT_0071d5b4;
  in_EAX[2] = DAT_0071d5b8;
  in_EAX[3] = DAT_0071d5bc;
  bVar4 = DAT_0071d5c4 < 0;
  in_EAX[0x11] = DAT_0071d5c0;
  if (bVar4) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar1 = in_EAX[0x19];
  in_EAX[0x14] = fVar2 * 0.01;
  iVar3 = (-(uint)(iVar1 != 0) & 0xfffffffe) + 2;
  in_EAX[0x1c] = fVar2 * 0.01 * 1.5 + 0.66;
  if (DAT_0079d634 != 0) {
    iVar3 = 0;
  }
  in_EAX[0x13] = iVar3;
  if ((iVar1 != 0) || (in_EAX[0x1b] == 0)) {
    in_EAX[0x15] = 0;
    in_EAX[0x16] = 0;
    in_EAX[0x17] = 0;
  }
  if (iVar1 != 0) {
    if (in_EAX[0x12] == 2) {
      in_EAX[0x12] = 1;
    }
    if (iVar1 != 0) {
      in_EAX[0x12] = 1;
      in_EAX[4] = 0x40;
      in_EAX[0x13] = 0;
      in_EAX[0x11] = 0;
      in_EAX[0xe] = 0;
      in_EAX[0xd] = 0;
    }
  }
  return;
}

