// FUN_00579cd0 at 00579cd0

undefined4 __fastcall FUN_00579cd0(uint param_1)

{
  uint uVar1;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  
  if (unaff_ESI == 0) {
    if (unaff_EDI != 0) goto LAB_00579cea;
    if (param_1 == 0) {
      return 1;
    }
  }
  else {
    if (unaff_ESI < 0) {
      return 0;
    }
LAB_00579cea:
    if (unaff_EDI < 0) {
      return 0;
    }
  }
  if ((int)param_1 < 0) {
    return 0;
  }
  switch(unaff_EDI) {
  case 0:
    if (unaff_ESI != 0) {
      return 0;
    }
    goto LAB_00579d10;
  case 1:
  case 3:
  case 5:
  case 7:
  case 8:
  case 10:
  case 0xc:
    bVar4 = SBORROW4(unaff_ESI,0x1f);
    bVar3 = unaff_ESI + -0x1f < 0;
    bVar2 = unaff_ESI == 0x1f;
    break;
  case 2:
    uVar1 = param_1 & 0x80000003;
    bVar2 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar2 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (((bVar2) && ((int)param_1 % 100 != 0)) || ((int)param_1 % 400 == 0)) {
      bVar4 = SBORROW4(unaff_ESI,0x1d);
      bVar3 = unaff_ESI + -0x1d < 0;
      bVar2 = unaff_ESI == 0x1d;
    }
    else {
      bVar4 = SBORROW4(unaff_ESI,0x1c);
      bVar3 = unaff_ESI + -0x1c < 0;
      bVar2 = unaff_ESI == 0x1c;
    }
    break;
  case 4:
  case 6:
  case 9:
  case 0xb:
    bVar4 = SBORROW4(unaff_ESI,0x1e);
    bVar3 = unaff_ESI + -0x1e < 0;
    bVar2 = unaff_ESI == 0x1e;
    break;
  default:
    goto switchD_00579d05_default;
  }
  if (bVar2 || bVar4 != bVar3) {
LAB_00579d10:
    if (((0x76b < (int)param_1) && ((int)param_1 < 0x820)) &&
       ((param_1 != 0x81f || ((unaff_EDI < 7 && ((unaff_EDI != 6 || (unaff_ESI < 7)))))))) {
      return 1;
    }
  }
switchD_00579d05_default:
  return 0;
}

