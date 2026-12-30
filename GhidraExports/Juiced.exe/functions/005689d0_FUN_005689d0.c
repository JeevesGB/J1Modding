// FUN_005689d0 at 005689d0

int __fastcall FUN_005689d0(byte *param_1)

{
  ushort uVar1;
  byte bVar2;
  ushort *in_EAX;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (in_EAX == (ushort *)0x0) {
    iVar4 = FUN_0041d3a8();
    return iVar4;
  }
  uVar1 = *in_EAX;
  while (uVar1 != 0) {
    uVar1 = *in_EAX;
    bVar2 = (byte)uVar1;
    if (uVar1 < 0x80) {
      *param_1 = bVar2;
      iVar3 = 1;
    }
    else if (uVar1 < 0x800) {
      param_1[1] = bVar2 & 0x3f | 0x80;
      *param_1 = (byte)(uVar1 >> 6) | 0xc0;
      iVar3 = 2;
    }
    else {
      *param_1 = (byte)(uVar1 >> 0xc) | 0xe0;
      param_1[2] = bVar2 & 0x3f | 0x80;
      param_1[1] = (byte)(uVar1 >> 6) & 0x3f | 0x80;
      iVar3 = 3;
    }
    in_EAX = in_EAX + 1;
    param_1 = param_1 + iVar3;
    iVar4 = iVar4 + iVar3;
    uVar1 = *in_EAX;
  }
  *param_1 = 0;
  return iVar4 + 1;
}

