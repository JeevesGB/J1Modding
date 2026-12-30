// FUN_004eb1e0 at 004eb1e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004eb1e0(float param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  _DAT_0075dfe4 = _DAT_0075dfe4 + param_1;
  uVar1 = (uint)(ushort)((ushort)(_DAT_0075dfe4 < 2.0) << 8 | (ushort)NAN(_DAT_0075dfe4) << 10 |
                        (ushort)(_DAT_0075dfe4 == 2.0) << 0xe);
  if (_DAT_0075dfe4 >= 2.0 && (_DAT_0075dfe4 == 2.0) == 0) {
    uVar2 = 0;
    _DAT_0075dfe4 = 0.0;
    uVar1 = 0;
    iVar3 = DAT_007691b4;
    iVar4 = DAT_007691b0;
    if ((DAT_007691b4 - DAT_007691b0) / 0x208 != 0) {
      iVar5 = 0;
      do {
        if (*(int *)(iVar5 + 0x10 + iVar4) == 0) {
          local_4 = *(undefined4 *)(iVar5 + 4 + iVar4);
          local_8[0] = 0;
          FUN_00598f30(*(undefined4 *)(iVar5 + iVar4),local_8,8,1);
          iVar3 = DAT_007691b4;
          iVar4 = DAT_007691b0;
        }
        uVar1 = (iVar3 - iVar4) / 0x208;
        uVar2 = uVar2 + 1;
        iVar5 = iVar5 + 0x208;
      } while (uVar2 < uVar1);
    }
    if (DAT_0075df70 == 8) {
      iVar5 = iVar3 - iVar4;
      uVar1 = iVar5 * 0x7e07e07f;
      uVar2 = 0;
      if (iVar5 / 0x208 + (iVar5 >> 0x1f) != iVar5 >> 0x1f) {
        iVar5 = 0;
        do {
          if (*(int *)(iVar5 + iVar4) == -1) {
            thunk_FUN_0105deb0();
            iVar3 = DAT_007691b4;
            iVar4 = DAT_007691b0;
          }
          uVar1 = (iVar3 - iVar4) / 0x208;
          uVar2 = uVar2 + 1;
          iVar5 = iVar5 + 0x208;
        } while (uVar2 < uVar1);
      }
    }
  }
  return uVar1;
}

