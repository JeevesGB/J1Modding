// FUN_00c5d3fe at 00c5d3fe

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00c5d3fe(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  undefined1 in_XMM0 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double local_c;
  
  iVar4 = 0;
  while( true ) {
    uVar2 = (uint)(ushort)(in_XMM0._6_2_ >> 4);
    dVar7 = (double)(in_XMM0._0_8_ & (ulonglong)_DAT_0103c590 | (ulonglong)DAT_0103c5f0);
    dVar8 = (double)(in_XMM0._0_8_ & uRam0103c598 | (ulonglong)dRam0103c5f8);
    uVar1 = SUB82(_DAT_0103c5a0 + dVar7,0) & 0x7f0;
    dVar11 = (double)(uRam0103c5b8 & (ulonglong)dVar8);
    dVar10 = (double)(_DAT_0103c5b0 & (ulonglong)dVar7) * *(double *)(&DAT_0103c670 + uVar1) -
             DAT_0103c5f0;
    dVar7 = (dVar7 - (double)(_DAT_0103c5b0 & (ulonglong)dVar7)) *
            *(double *)(&DAT_0103c670 + uVar1);
    dVar9 = (dVar8 - dVar11) * *(double *)(uVar1 + 0x103c678);
    dVar8 = dVar7 + dVar10;
    in_XMM0._8_8_ = dVar9 + (dVar11 * *(double *)(uVar1 + 0x103c678) - dRam0103c5f8);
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
                       ((dRam0103c648 * in_XMM0._8_8_ + dRam0103c658) * in_XMM0._8_8_ + dRam0103c668
                       ) * in_XMM0._8_8_ * in_XMM0._8_8_ +
                       *(double *)(uVar1 + 0x103ca88) + dVar11 * dRam0103c5c8 +
                       (double)((ulonglong)dVar9 & *(ulonglong *)(iVar5 + 0x103c5d8)) +
                      *(double *)(&DAT_0103ca80 + uVar1) + dVar10 + dVar11 * _DAT_0103c5c0 +
                      (double)((ulonglong)dVar7 & *(ulonglong *)(&DAT_0103c5d0 + iVar5)));
    }
    local_c = (double)-(ulonglong)(_DAT_0103c600 == param_1);
    if (SUB82(local_c,0) != 0) break;
    if (uVar3 != 0xffffffff) {
      if (uVar3 < 0x7ff) {
        if (DAT_0103c5f0 ==
            (double)((ulonglong)param_1 & (ulonglong)_DAT_0103c590 | (ulonglong)DAT_0103c5f0)) {
          return (float10)_DAT_0103c628;
        }
        uVar6 = 1000;
        local_c = _DAT_0103c590;
      }
      else if (((uVar2 & 0x7ff) < 0x7ff) ||
              (SUB84(param_1,0) == 0 && ((ulonglong)param_1 & 0xfffff00000000) == 0)) {
        local_c = -NAN;
        uVar6 = 3;
      }
      else {
        uVar6 = 1000;
      }
      goto LAB_00c5d5f2;
    }
    in_XMM0._0_8_ = param_1 * DAT_0103c610;
    iVar4 = -0x34;
  }
  uVar6 = 2;
  local_c = DAT_0103c620;
LAB_00c5d5f2:
  ___libm_error_support(&param_1,&param_1,&local_c,uVar6);
  return (float10)local_c;
}

