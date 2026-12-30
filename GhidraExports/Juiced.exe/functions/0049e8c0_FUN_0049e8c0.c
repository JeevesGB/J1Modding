// FUN_0049e8c0 at 0049e8c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049e8c0(float param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int unaff_ESI;
  float10 fVar8;
  float local_5c;
  
  iVar2 = SUB_0075dc74;
  local_5c = *(float *)(unaff_ESI + 0xdc);
  iVar5 = *(int *)**(undefined4 **)(*(int *)(SUB_0075dc74 + 0x34) + 0xc);
  *(undefined4 *)(unaff_ESI + 0xa0) = 0;
  iVar5 = *(int *)(iVar5 + 4);
  bVar3 = false;
  iVar7 = 100;
  if ((iVar5 == 0) ||
     (iVar5 = *(int *)(iVar5 + 0x494), iVar7 = *(int *)(iVar5 + 0x104), iVar5 != unaff_ESI)) {
    if (*(int *)(*(int *)(unaff_ESI + 8) + 0x47c) == 0) {
      iVar7 = *(int *)(*(int *)(unaff_ESI + 8) + 0x480);
      iVar2 = *(int *)(*(int *)(iVar2 + 0x80) + 0x30);
      iVar5 = iVar2 + 0x48 + iVar7 * 100;
      if (((*(float *)(iVar2 + 0x60 + iVar7 * 100) <= 1.9) || (*(int *)(iVar5 + 0x10) != 2)) ||
         (*(float *)(iVar5 + 0x14) <= 5.0)) {
        local_5c = local_5c * 10.0;
      }
      else {
        bVar3 = true;
        local_5c = 0.0;
      }
    }
    else {
      if (iVar7 < *(int *)(unaff_ESI + 0x104)) {
        local_5c = local_5c * 10.0;
      }
      if (*(int *)(*(int *)(iVar2 + 100) + 0xa0) == 1) {
        local_5c = local_5c * 5.0;
      }
    }
    if (_DAT_0072455c < ABS(*(float *)(unaff_ESI + 0x38))) {
      iVar5 = _rand();
      fVar1 = (float)iVar5;
      if (iVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (((fVar1 * local_5c * 3.051851e-05 < param_1) && (*(float *)(unaff_ESI + 0xd4) == 0.0)) &&
         (fVar8 = (float10)FUN_00407c50(), (float10)10.0 < fVar8)) {
        uVar6 = _rand();
        FUN_0059c000("Mistake! *******");
        iVar5 = *(int *)(*(int *)(unaff_ESI + 8) + 0x480);
        iVar7 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30);
        fVar1 = *(float *)(iVar7 + 0x60 + iVar5 * 100);
        iVar5 = iVar7 + 0x48 + iVar5 * 100;
        *(undefined4 *)(iVar5 + 0x24) = 0;
        if ((1.9 < fVar1) && (*(int *)(*(int *)(unaff_ESI + 8) + 0x47c) != 0)) {
          *(undefined4 *)(iVar5 + 0x10) = 0;
          *(undefined4 *)(iVar5 + 0x24) = 0x40a00000;
          *(float *)(iVar5 + 0x18) = *(float *)(iVar5 + 0x18) - 0.5;
        }
        fVar4 = _DAT_00724554;
        fVar1 = _DAT_00724550;
        if ((0x5a < uVar6 % 100) || (bVar3)) {
          *(undefined4 *)(unaff_ESI + 0xd0) = 0;
          *(float *)(unaff_ESI + 0xd4) = fVar1 + DAT_00724558;
          *(undefined4 *)(iVar5 + 0x24) = 0;
          if (*(int *)(*(int *)(unaff_ESI + 8) + 0x47c) == 0) {
            *(undefined4 *)(iVar5 + 0x18) = 0;
          }
        }
        else {
          *(undefined4 *)(unaff_ESI + 0xd0) = 1;
          *(float *)(unaff_ESI + 0xd4) = fVar4 + DAT_00724558;
        }
        if (*(float *)(unaff_ESI + 0x38) <= 0.0) {
          *(undefined4 *)(unaff_ESI + 0xd8) = 0;
        }
        else {
          *(undefined4 *)(unaff_ESI + 0xd8) = 1;
        }
      }
    }
    param_1 = *(float *)(unaff_ESI + 0xd4) - param_1;
    *(float *)(unaff_ESI + 0xd4) = param_1;
    if (param_1 < 0.0) {
      *(undefined4 *)(unaff_ESI + 0xd4) = 0;
    }
    if (DAT_00724558 < *(float *)(unaff_ESI + 0xd4)) {
      if (*(int *)(unaff_ESI + 0xd0) == 0) {
        if (*(int *)(unaff_ESI + 0xd8) == 0) {
          *(undefined4 *)(unaff_ESI + 0x38) = 0xbf800000;
        }
        else {
          *(undefined4 *)(unaff_ESI + 0x38) = 0x3f800000;
        }
        *(undefined4 *)(unaff_ESI + 0x40) = 0x3f800000;
        *(undefined4 *)(unaff_ESI + 0x3c) = 0;
        if (*(float *)(*(int *)(*(int *)(unaff_ESI + 8) + 0x168) + 0x1a0) < 5.0) {
          *(float *)(unaff_ESI + 0xd4) = DAT_00724558;
          *(undefined4 *)(unaff_ESI + 0xa0) = 1;
        }
      }
      else if (*(int *)(unaff_ESI + 0xd0) == 1) {
        if (*(int *)(unaff_ESI + 0xd8) == 0) {
          *(undefined4 *)(unaff_ESI + 0x38) = 0x3e4ccccd;
        }
        else {
          *(undefined4 *)(unaff_ESI + 0x38) = 0xbe4ccccd;
        }
        *(undefined4 *)(unaff_ESI + 0x40) = 0x3f333333;
        *(undefined4 *)(unaff_ESI + 0x34) = 0x3f333333;
        *(undefined4 *)(unaff_ESI + 0x3c) = 0x3f000000;
      }
    }
    if (2.1991148 < *(float *)(unaff_ESI + 0x9c)) {
      *(undefined4 *)(unaff_ESI + 0xa0) = 1;
    }
  }
  return;
}

