// FUN_01061490 at 01061490

undefined4 __fastcall FUN_01061490(byte *param_1)

{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  bool bVar3;
  
  while( true ) {
    bVar1 = *in_EAX;
    bVar3 = bVar1 < *param_1;
    if (bVar1 != *param_1) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = in_EAX[1];
    bVar3 = bVar1 < param_1[1];
    if (bVar1 != param_1[1]) break;
    in_EAX = in_EAX + 2;
    param_1 = param_1 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  iVar2 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}

