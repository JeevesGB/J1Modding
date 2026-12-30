// FUN_00427330 at 00427330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427330(void)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_ESI;
  undefined1 local_5c [4];
  uint local_58;
  
  if ((float)unaff_ESI[10] == 0.0) {
    if ((unaff_ESI[0x1a] == 0) &&
       (((*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4 &&
         (fVar1 = *(float *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60) + 0x18),
         fVar1 < 0.0 != (fVar1 == 0.0))) ||
        (piVar2 = *(int **)(unaff_ESI[0x212] + 0x1c),
        ((piVar2[1] - *piVar2 ^ piVar2[9] - piVar2[8]) & 0xfffffffcU) == 0)))) {
      unaff_ESI[0x1a] = 1;
      if (0xf0U - unaff_ESI[7] < (uint)(unaff_ESI[0x15] * 0x19)) {
        unaff_ESI[0x12] = 0x40cccccd;
      }
      else {
        unaff_ESI[0x12] = 0x40a00000;
      }
    }
    uVar3 = 0;
    unaff_ESI[10] = unaff_ESI[0xb];
    _DAT_0079fde0 = 1;
    if (unaff_ESI[0x15] != 0) {
      do {
        FUN_00427fd0();
        _DAT_0079d764 = _DAT_0079d764 + 1;
        local_58 = uVar3;
        (**(code **)(*unaff_ESI + 0x14))(local_5c);
        thunk_FUN_01060a70();
        if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4) {
          (**(code **)(*unaff_ESI + 0x10))(unaff_ESI + 0x32d,0x18);
          unaff_ESI[0x32d] = 0;
          unaff_ESI[0x32e] = 0;
          unaff_ESI[0x32f] = 0;
          unaff_ESI[0x330] = 0;
          unaff_ESI[0x331] = 0;
          unaff_ESI[0x332] = 0;
        }
        uVar3 = uVar3 + 1;
        _DAT_0079fde0 = 0;
      } while (uVar3 < (uint)unaff_ESI[0x15]);
    }
  }
  return;
}

