// FUN_004eb040 at 004eb040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004eb040(float param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined1 local_4;
  
  _DAT_0075dfd8 = _DAT_0075dfd8 + param_1;
  uVar2 = (uint)(ushort)((ushort)(_DAT_0075dfd8 < 5.0) << 8 | (ushort)NAN(_DAT_0075dfd8) << 10 |
                        (ushort)(_DAT_0075dfd8 == 5.0) << 0xe);
  if (_DAT_0075dfd8 >= 5.0 && (_DAT_0075dfd8 == 5.0) == 0) {
    uVar3 = 0;
    _DAT_0075dfd8 = 0.0;
    uVar2 = 0;
    if ((DAT_007691b4 - DAT_007691b0) / 0x208 != 0) {
      iVar5 = 0;
      iVar4 = DAT_007691b0;
      do {
        if (((*(int *)(iVar5 + iVar4) == -1) && (iVar1 = *(int *)(iVar5 + 0xf0 + iVar4), iVar1 != 0)
            ) && (*(int *)(iVar1 + 0x430) != 0)) {
          local_8 = *(undefined4 *)(iVar5 + 4 + iVar4);
          local_4 = *(undefined1 *)(*(int *)(iVar1 + 0x430) + 0x170);
          local_c[0] = 0x15;
          FUN_00598f30(0xfffffffe,local_c,0xc,0);
          iVar4 = DAT_007691b0;
        }
        uVar2 = (DAT_007691b4 - iVar4) * 0x7e07e07f;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + 0x208;
      } while (uVar3 < (uint)((DAT_007691b4 - iVar4) / 0x208));
    }
  }
  return uVar2;
}

