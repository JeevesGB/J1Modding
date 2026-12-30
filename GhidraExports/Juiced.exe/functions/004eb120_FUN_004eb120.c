// FUN_004eb120 at 004eb120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb120(float param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  _DAT_0075dfd4 = _DAT_0075dfd4 + param_1;
  if (0.2 < _DAT_0075dfd4) {
    iVar5 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
    uVar3 = 0;
    _DAT_0075dfd4 = 0.0;
    if ((DAT_007691b4 - DAT_007691b0) / 0x208 + iVar5 != iVar5) {
      iVar4 = 0;
      iVar5 = DAT_007691b0;
      do {
        uVar2 = *(ushort *)(iVar5 + 0x154 + iVar4);
        iVar1 = iVar5 + 0x14c + iVar4;
        if (uVar2 != 0) {
          FUN_00599050(0xfffffffe,iVar1,uVar2 + 0xc);
          *(undefined2 *)(iVar1 + 8) = 0;
          iVar5 = DAT_007691b0;
        }
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 0x208;
      } while (uVar3 < (uint)((DAT_007691b4 - iVar5) / 0x208));
    }
  }
  return;
}

