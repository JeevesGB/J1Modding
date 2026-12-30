// FUN_00c5d3f8 at 00c5d3f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00c5d3f8(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dStack_c;
  
  iVar4 = 0;
  dVar7 = param_1;
  while( true ) {
    uVar2 = (uint)(ushort)((ulonglong)dVar7 >> 0x34);
    dVar8 = (double)((ulonglong)dVar7 & (ulonglong)_DAT_0103c590 | (ulonglong)DAT_0103c5f0);
    dVar9 = (double)((ulonglong)dVar7 & uRam0103c598 | (ulonglong)dRam0103c5f8);
    uVar1 = SUB82(_DAT_0103c5a0 + dVar8,0) & 0x7f0;
    dVar12 = (double)(uRam0103c5b8 & (ulonglong)dVar9);
    dVar10 = (double)(_DAT_0103c5b0 & (ulonglong)dVar8) * *(double *)(&DAT_0103c670 + uVar1) -
             DAT_0103c5f0;
    dVar7 = (dVar8 - (double)(_DAT_0103c5b0 & (ulonglong)dVar8)) *
            *(double *)(&DAT_0103c670 + uVar1);
    dVar9 = (dVar9 - dVar12) * *(double *)(uVar1 + 0x103c678);
    dVar8 = dVar7 + dVar10;
    dVar12 = dVar9 + (dVar12 * *(double *)(uVar1 + 0x103c678) - dRam0103c5f8);
    uVar3 = uVar2 - 1;
    if (uVar3 < 0x7fe) {
      iVar4 = (uVar2 - 0x3ff) + iVar4;
      dVar11 = (double)iVar4;
      iVar5 = 0;
      if (uVar1 + iVar4 * 0x400 == 0) {
        iVar5 = 0x10;
      }
      return (float10)(((_DAT_0103c640 * dVar8 + _DAT_0103c650) * dVar8 + _DAT_0103c660) *
                       dVar8 * dVar8 * dVar8 * dVar8 * dVar8 +
                       ((dRam0103c648 * dVar12 + dRam0103c658) * dVar12 + dRam0103c668) *
                       dVar12 * dVar12 +
                       *(double *)(uVar1 + 0x103ca88) + dVar11 * dRam0103c5c8 +
                       (double)((ulonglong)dVar9 & *(ulonglong *)(iVar5 + 0x103c5d8)) +
                      *(double *)(&DAT_0103ca80 + uVar1) + dVar10 + dVar11 * _DAT_0103c5c0 +
                      (double)((ulonglong)dVar7 & *(ulonglong *)(&DAT_0103c5d0 + iVar5)));
    }
    dStack_c = (double)-(ulonglong)(_DAT_0103c600 == param_1);
    if (SUB82(dStack_c,0) != 0) break;
    if (uVar3 != 0xffffffff) {
      if (uVar3 < 0x7ff) {
        if (DAT_0103c5f0 ==
            (double)((ulonglong)param_1 & (ulonglong)_DAT_0103c590 | (ulonglong)DAT_0103c5f0)) {
          return (float10)_DAT_0103c628;
        }
        uVar6 = 1000;
        dStack_c = _DAT_0103c590;
      }
      else if (((uVar2 & 0x7ff) < 0x7ff) ||
              (SUB84(param_1,0) == 0 && ((ulonglong)param_1 & 0xfffff00000000) == 0)) {
        dStack_c = -NAN;
        uVar6 = 3;
      }
      else {
        uVar6 = 1000;
      }
      goto LAB_00c5d5f2;
    }
    dVar7 = param_1 * DAT_0103c610;
    iVar4 = -0x34;
  }
  uVar6 = 2;
  dStack_c = DAT_0103c620;
LAB_00c5d5f2:
  ___libm_error_support(&param_1,&param_1,&dStack_c,uVar6);
  return (float10)dStack_c;
}

