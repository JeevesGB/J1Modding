// FUN_005cac80 at 005cac80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005cac80(double param_1,double *param_2)

{
  double *pdVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ushort in_FPUControlWord;
  float10 fVar6;
  ulonglong uVar7;
  double dVar8;
  undefined4 uVar9;
  undefined8 local_c;
  
  if ((DAT_007a22c0 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    local_c = (double)(((ulonglong)param_1._6_2_ & 0x8000) << 0x30);
    uVar3 = (uint)((ulonglong)((longlong)param_1 << 1) >> 0x35);
    dVar8 = (double)(((ulonglong)param_1 >> (ulonglong)(0x433 - uVar3)) <<
                    (ulonglong)(0x433 - uVar3));
    if (uVar3 < 0x3ff) {
      *param_2 = local_c;
      return (float10)param_1;
    }
    if (uVar3 < 0x433) {
      *param_2 = dVar8;
      return (float10)(double)((ulonglong)(param_1 - dVar8) | (ulonglong)local_c);
    }
    if (uVar3 != 0x7ff) {
      *param_2 = param_1;
      fVar6 = (float10)0;
      if (0x7ff < (uint)((ulonglong)param_1 >> 0x34)) {
        fVar6 = -fVar6;
      }
      return fVar6;
    }
    *param_2 = param_1 + param_1;
    uVar7 = -(ulonglong)((double)((ulonglong)(param_1 + param_1) & 0xfffffffffffff) != 0.0);
    local_c = (double)(uVar7 & (ulonglong)param_1 | (ulonglong)local_c);
    if ((short)uVar7 != 0) {
      ___libm_error_support(&param_1,&param_2,&local_c,0x3ef);
      return (float10)local_c;
    }
    return (float10)local_c;
  }
  uVar4 = __ctrlfp(0,0);
  __ctrlfp(DAT_0070356c,0xffff);
  uVar2 = param_1._6_2_;
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    pdVar1 = (double *)CONCAT22(param_2._2_2_,param_2._0_2_);
    *pdVar1 = _DAT_00703c90;
    iVar5 = FUN_005d65da((int)param_1._0_6_,(int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20));
    uVar9 = (undefined4)param_1._0_6_;
    if (0 < iVar5) {
      if (iVar5 < 3) {
        *pdVar1 = (double)CONCAT26(param_1._6_2_,param_1._0_6_);
        local_c = __copysign(0.0,(double)CONCAT44((int)(CONCAT26(param_1._6_2_,param_1._0_6_) >>
                                                       0x20),uVar9));
        __ctrlfp(uVar4,0xffff);
        goto LAB_005ceb3f;
      }
      if (iVar5 == 3) {
        *pdVar1 = (double)CONCAT26(param_1._6_2_,param_1._0_6_);
        fVar6 = (float10)__handle_qnan1(0x1c,uVar9,
                                        (int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20),uVar4);
        return fVar6;
      }
    }
    local_c = (double)CONCAT26(param_1._6_2_,param_1._0_6_) + 1.0;
    *pdVar1 = local_c;
    fVar6 = (float10)__except1(8,0x1c,uVar9,(int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20),
                               local_c,uVar4);
  }
  else {
    fVar6 = (float10)__frnd((int)param_1._0_6_,(int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20))
    ;
    *(double *)CONCAT22(param_2._2_2_,param_2._0_2_) = (double)fVar6;
    dVar8 = (double)CONCAT26(param_1._6_2_,param_1._0_6_) - (double)fVar6;
    local_c = dVar8;
    if (dVar8 == 0.0) {
      local_c._6_2_ = (ushort)((ulonglong)dVar8 >> 0x30);
      local_c = (double)CONCAT26(local_c._6_2_ | uVar2 & 0x8000,SUB86(dVar8,0));
    }
    __ctrlfp(uVar4,0xffff);
LAB_005ceb3f:
    fVar6 = (float10)local_c;
  }
  return fVar6;
}

