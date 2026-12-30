// FUN_004ec370 at 004ec370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ec370(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (DAT_0075e010 == 0) {
    _DAT_007181c8 = 5.0;
    if (DAT_0075e020 == (int *)0x0) {
      _DAT_007181c8 = 5.0;
      return;
    }
    if (DAT_0075e020[3] == 0) {
      _DAT_007181c8 = 5.0;
      return;
    }
    iVar1 = FUN_0055c160();
    if (iVar1 == 0) {
      DAT_0075e010 = 0;
      return;
    }
    DAT_0075e010 = DAT_0075e254;
  }
  if (DAT_0075e014 == 0) {
    uVar3 = 0;
    if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 != 0) {
      do {
        if (uVar3 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2)) {
          uVar2 = *(undefined4 *)(DAT_0075e020[5] + uVar3 * 4);
        }
        else {
          uVar2 = 0xffffffff;
        }
        uVar2 = (**(code **)(*DAT_0075e020 + 0x38))(uVar2);
        FUN_004edce0(uVar2);
        (**(code **)(*DAT_0075e020 + 0x14))(uVar2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2));
    }
    DAT_0075e014 = 1;
  }
  FUN_0055c3a0();
  if (0.0 < _DAT_007181c8) {
    _DAT_007181c8 = _DAT_007181c8 - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  }
  if ((_DAT_007181c8 < 0.0 != (_DAT_007181c8 == 0.0)) &&
     ((*(int *)(SUB_0075dc74 + 0x3c) != 0 || (*(int *)(SUB_0075dc74 + 0x38) != 0)))) {
    FUN_004ed910();
    _DAT_007181c8 = 5.0;
  }
  return;
}

