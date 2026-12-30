// FUN_004eb780 at 004eb780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eb780(float param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  switch(DAT_0075df70) {
  case 8:
    iVar2 = (DAT_007691b4 - DAT_007691b0) / 0x208;
    bVar1 = true;
    if (iVar2 == 0) {
LAB_004eb7e0:
      FUN_004ea9b0();
      return;
    }
    piVar3 = (int *)(DAT_007691b0 + 0xc0);
    do {
      if (*piVar3 == 0) {
        bVar1 = false;
      }
      piVar3 = piVar3 + 0x82;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (bVar1) goto LAB_004eb7e0;
    break;
  case 9:
    break;
  case 10:
    iVar2 = (DAT_007691a4 - DAT_007691a0) / 0xc;
    bVar1 = true;
    if (iVar2 == 0) {
LAB_004eb82f:
      thunk_FUN_01059200();
      return;
    }
    piVar3 = (int *)(DAT_007691a0 + 8);
    do {
      if ((piVar3[-1] == 0) && (*piVar3 == 0)) {
        bVar1 = false;
      }
      piVar3 = piVar3 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (bVar1) goto LAB_004eb82f;
    break;
  case 0xb:
    DAT_0075dff0 = DAT_0075dff0 + param_1;
    if (3.0 < DAT_0075dff0) {
      _DAT_0075dfe8 = 0.0;
      DAT_0075dff0 = 0.0;
      _DAT_0075dff4 = 0;
      DAT_0075df70 = 0xc;
      return;
    }
    break;
  case 0xc:
    iVar2 = (DAT_007691b4 - DAT_007691b0) / 0x208;
    bVar1 = true;
    if (iVar2 != 0) {
      piVar3 = (int *)(DAT_007691b0 + 0xdc);
      do {
        if (((piVar3[-8] == 0) && (*piVar3 == 0)) && (piVar3[-4] == 0)) {
          bVar1 = false;
        }
        piVar3 = piVar3 + 0x82;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (!bVar1) break;
    }
    _DAT_0075dfe8 = _DAT_0075dfe8 + param_1;
    if (10.0 < _DAT_0075dfe8) {
      thunk_FUN_0105e5b0();
    }
    break;
  default:
    goto switchD_004eb793_default;
  }
switchD_004eb793_default:
  return;
}

