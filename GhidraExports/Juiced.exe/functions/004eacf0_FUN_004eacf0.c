// FUN_004eacf0 at 004eacf0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004eacf0(void)

{
  float fVar1;
  float fVar2;
  int *unaff_ESI;
  int unaff_EDI;
  
  if (*unaff_ESI != 0) {
    return;
  }
  if (DAT_0075e004 != 0) {
    if (DAT_0075df70 == 8) {
      fVar1 = 30.0 - _DAT_0075e000;
      goto LAB_004ead3f;
    }
    if (DAT_0075df70 == 0xc) {
      fVar1 = 63.0 - _DAT_0075e000;
      goto LAB_004ead3f;
    }
  }
  fVar1 = 0.0;
LAB_004ead3f:
  fVar2 = (float)unaff_EDI;
  if (unaff_EDI < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if ((fVar1 < fVar2 != (fVar1 == fVar2)) && (*(int *)(SUB_0075dc74 + 0x3c) != 0)) {
    if (DAT_00769200 != DAT_00769204) {
      *DAT_00769200 = 0;
      DAT_00769204 = DAT_00769200;
    }
    FUN_0042e410();
    FUN_0059c000(&DAT_006ee9c4);
    FUN_0040abc0();
    FUN_0042e410();
    FUN_00456200(&DAT_00769200,0x40400000);
    *unaff_ESI = 1;
  }
  return;
}

