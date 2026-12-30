// FUN_004de2a0 at 004de2a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004de2a0(int param_1,float param_2)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  
  iVar5 = (int)param_2;
  switch(*(undefined4 *)((int)param_2 + 0x78)) {
  case 1:
    *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x34c) = 0;
    if (*(float *)((int)param_2 + 0x7c) <= 3.0) {
      *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x344) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x344) = 0x3f800000;
    }
    *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x364) = 0;
    iVar9 = *(int *)(*(int *)((int)param_2 + 0x14) + 0x168);
    *(undefined4 *)(iVar9 + 0x36c) = *(undefined4 *)(iVar9 + 0x368);
    *(undefined4 *)(iVar9 + 0x368) = 1;
    *(undefined4 *)(iVar9 + 0x370) = 0;
    *(undefined4 *)(iVar9 + 0x374) = 0;
    if (*(int *)((int)param_2 + 0x40) != 0) {
      *(undefined4 *)(*(int *)((int)param_2 + 0x40) + 0x58) = 1;
    }
    if (*(int *)((int)param_2 + 0x44) != 0) {
      *(undefined4 *)(*(int *)((int)param_2 + 0x44) + 0x58) = 1;
    }
    goto LAB_004de8d6;
  case 2:
    *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x364) = 0;
    *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x34c) = 0;
    iVar9 = *(int *)(*(int *)((int)param_2 + 0x14) + 0x168);
    if (*(int *)(iVar9 + 0x368) == 3) {
      *(undefined4 *)(iVar9 + 0x344) = 0x3efae147;
    }
    else {
      *(undefined4 *)(iVar9 + 0x344) = 0x3f800000;
    }
    iVar9 = *(int *)((int)param_2 + 0x14);
    iVar8 = *(int *)(iVar9 + 0x168);
    if (((*(int *)(iVar8 + 0x368) == 3) &&
        (fVar3 = *(float *)(iVar8 + 0x358), fVar10 = (float10)thunk_FUN_0040acbd(),
        fVar10 * (float10)0.6 < (float10)(fVar3 * 9.549296))) ||
       (fVar3 = *(float *)(*(int *)(iVar9 + 0x168) + 0x358), fVar10 = (float10)thunk_FUN_0040acbd(),
       fVar10 * (float10)0.97 < (float10)(fVar3 * 9.549296))) {
      pfVar1 = (float *)((int)param_2 + 0x5c);
      if (0.0 < *(float *)((int)param_2 + 0x5c)) {
        *pfVar1 = *pfVar1 - *(float *)(*(int *)(param_1 + 0x40) + 0x104);
      }
      FUN_00407ec0(0,0x40000000);
      if (*pfVar1 == 0.0) {
        iVar9 = *(int *)(*(int *)((int)param_2 + 0x14) + 0x168);
        iVar8 = thunk_FUN_01060400();
        if (*(uint *)(iVar9 + 0x368) < iVar8 - 1U) {
          if ((_DAT_007a1e9c & 1) == 0) {
            _DAT_007a1e9c = _DAT_007a1e9c | 1;
            _DAT_007a1e8c = 0;
            _DAT_007a1e90 = 0xc61c4000;
            _DAT_007a1e94 = 0;
            _DAT_007a1e98 = 0;
          }
          FUN_004895d0();
          FUN_004f7380();
          *pfVar1 = 2.0;
        }
        else {
          uVar7 = _DAT_007a1e9c & 2;
          *(undefined4 *)((int)param_2 + 0x78) = 3;
          if (uVar7 == 0) {
            _DAT_007a1e9c = _DAT_007a1e9c | 2;
            _DAT_007a1e7c = 0;
            _DAT_007a1e80 = 0xc61c4000;
            _DAT_007a1e84 = 0;
            _DAT_007a1e88 = 0;
          }
          FUN_004895d0();
          FUN_005a86c0("WARNING",0x3f800000);
          FUN_005b15a0();
          FUN_005b2620();
          (**(code **)(**(int **)((int)param_2 + 0x3c) + 0xc))(0);
        }
      }
    }
    break;
  case 3:
    if (*(int *)((int)param_2 + 0x40) != 0) {
      *(undefined4 *)(*(int *)((int)param_2 + 0x40) + 0x58) = 1;
    }
    if (*(int *)((int)param_2 + 0x44) != 0) {
      *(undefined4 *)(*(int *)((int)param_2 + 0x44) + 0x58) = 1;
    }
    *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x34c) = 0x3f03126f;
    *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x344) = 0;
    if (*(float *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x1a0) < 10.0) {
      *(undefined4 *)((int)param_2 + 0x78) = 4;
      FUN_005a9aa0(param_1,&DAT_006f22ac,0);
      FUN_005a86c0("WARNING",0x3f800000);
      FUN_005b15a0();
      FUN_005b2620();
      (**(code **)(**(int **)((int)param_2 + 0x3c) + 0xc))(1);
      FUN_005a9950(param_1,&DAT_006f50b4,1);
      FUN_005a9aa0(param_1,"RESULT_",1);
      FUN_005a9910("RESULT_SPEED");
      FUN_005b15a0();
      FUN_005a9910("RESULT_TORQUE");
      FUN_005b15a0();
      FUN_005a9910("RESULT_BHP");
      FUN_005b15a0();
      iVar9 = *(int *)(*(int *)((int)param_2 + 0x14) + 0x4e4);
      if (*(float *)(iVar9 + 0x94) <= -1.0) {
        FUN_0059c000(&DAT_006f3348);
      }
      else {
        uVar6 = FUN_00424210(*(undefined4 *)(iVar9 + 0x94));
        FUN_0059c000(&DAT_006eff8c,uVar6);
      }
      FUN_005a9910("RESULT_SPEED_OLD");
      FUN_005b1560();
      iVar9 = *(int *)(*(int *)((int)param_2 + 0x14) + 0x4e4);
      if (*(float *)(iVar9 + 0x90) <= -1.0) {
        FUN_0059c000(&DAT_006f3348);
      }
      else {
        uVar6 = FUN_00424210(*(undefined4 *)(iVar9 + 0x90));
        FUN_0059c000(&DAT_006eff8c,uVar6);
      }
      FUN_005a9910("RESULT_BHP_OLD");
      FUN_005b1560();
      iVar9 = *(int *)(*(int *)((int)param_2 + 0x14) + 0x4e4);
      if (*(float *)(iVar9 + 0x8c) <= -1.0) {
        FUN_0059c000(&DAT_006f3348);
      }
      else {
        uVar6 = FUN_00424210(*(undefined4 *)(iVar9 + 0x8c));
        FUN_0059c000(&DAT_006eff8c,uVar6);
      }
      FUN_005a9910("RESULT_TORQUE_OLD");
      FUN_005b1560();
      FUN_005a9910("RESULT_KEY5");
      FUN_005b15a0();
      FUN_005a9aa0(param_1,"RESULT_",1);
      *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x4e4) + 0x94) =
           *(undefined4 *)((int)param_2 + 0x48);
      *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x4e4) + 0x90) =
           *(undefined4 *)((int)param_2 + 0x50);
      *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x4e4) + 0x8c) =
           *(undefined4 *)((int)param_2 + 0x4c);
      uVar6 = FUN_00424210(*(undefined4 *)((int)param_2 + 0x58));
      FUN_0059c000(&DAT_006f50dc,uVar6);
      FUN_005a9910("RESULT_BHPREV");
      FUN_005b1560();
      if (*(int *)((int)param_2 + 0x70) != 0) {
        *(undefined4 *)(*(int *)((int)param_2 + 0x70) + 0x44) = 0;
        *(undefined4 *)(*(int *)((int)param_2 + 0x70) + 0x4c) = 0;
        FUN_004f8140(136.0 / (*(float *)((int)param_2 + 0x4c) * 1.2));
        FUN_004f8140(136.0 / (*(float *)((int)param_2 + 0x50) * 1.2));
      }
    }
    break;
  case 4:
    break;
  default:
    *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x34c) = 0x3f800000;
    *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x344) = 0;
    *(undefined4 *)(*(int *)(*(int *)((int)param_2 + 0x14) + 0x168) + 0x364) = 0;
  }
LAB_004de8d6:
  param_2 = *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  if (0.016 <= param_2) {
    if (0.02 < param_2) {
      param_2 = 0.02;
    }
  }
  else {
    param_2 = 0.016;
  }
  DAT_0075e030 = 0;
  DAT_0075e034 = 0;
  DAT_0075e038 = 0;
  FUN_0053eb40(param_2);
  FUN_00488b40(param_2);
  iVar9 = *(int *)(*(int *)(iVar5 + 0x14) + 0x168);
  *(undefined4 *)(iVar9 + 0x138) = 0;
  *(undefined4 *)(iVar9 + 0x140) = 0;
  *(undefined4 *)(iVar9 + 0x13c) = *(undefined4 *)(iVar9 + 0x13c);
  *(undefined4 *)(iVar9 + 0x144) = *(undefined4 *)(iVar9 + 0x144);
  FUN_004eff20();
  *(undefined4 *)(*(int *)(iVar9 + 0x304) + *(int *)(iVar9 + 0x104) * 4) =
       *(undefined4 *)(iVar9 + 0x138);
  *(undefined4 *)(*(int *)(iVar9 + 0x304) + *(int *)(iVar9 + 0x108) * 4) =
       *(undefined4 *)(iVar9 + 0x13c);
  *(undefined4 *)(*(int *)(iVar9 + 0x304) + *(int *)(iVar9 + 0x10c) * 4) =
       *(undefined4 *)(iVar9 + 0x140);
  FUN_004f2dc0();
  FUN_004f2e90(1);
  iVar9 = *(int *)(*(int *)(iVar5 + 0x14) + 0x168);
  piVar2 = (int *)(*(int *)(iVar9 + 200) + 4);
  *piVar2 = *piVar2 + 1;
  puVar4 = *(undefined4 **)(iVar9 + 200);
  uVar7 = 0;
  if ((int)(puVar4[0x50] - puVar4[0x4f]) >> 2 != 0) {
    iVar9 = 0;
    do {
      if (uVar7 < (uint)((int)(puVar4[0x50] - puVar4[0x4f]) >> 2)) {
        iVar8 = *(int *)(puVar4[0x4f] + uVar7 * 4);
      }
      else {
        iVar8 = 0;
      }
      if (*(int *)(iVar8 + 0x2c) == 0) {
        *(undefined4 *)(iVar9 + 0x1e4 + *(int *)(iVar5 + 0x14)) = 0;
      }
      uVar7 = uVar7 + 1;
      iVar9 = iVar9 + 0x9c;
    } while (uVar7 < (uint)((int)(puVar4[0x50] - puVar4[0x4f]) >> 2));
  }
  puVar4[1] = puVar4[1] + -1;
  uVar7 = puVar4[1];
  puVar4[0x5d] = 1;
  if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
    if ((int)uVar7 < 0) {
      (**(code **)*puVar4)(0);
      return;
    }
    (**(code **)*puVar4)(1);
  }
  return;
}

