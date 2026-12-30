// FUN_004deaf0 at 004deaf0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004deaf0(float param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  float local_18;
  
  iVar5 = (int)param_1;
  uVar7 = DAT_0070374c;
  if (*(int *)((int)param_1 + 0x18) != 0) {
    fVar3 = *(float *)(*(int *)(*(int *)((int)param_1 + 0x14) + 0x168) + 0x358) * 9.549296;
    FUN_0059c000(&DAT_006eff8c,(int)ROUND(fVar3));
    iVar4 = *(int *)((int)param_1 + 0x18);
    FUN_0049a580();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    fVar2 = *(float *)((int)param_1 + 0x54);
    uVar7 = CONCAT22((short)((uint)iVar4 >> 0x10),
                     (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                     (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 >= fVar2 && (fVar3 == fVar2) == 0) {
      *(float *)((int)param_1 + 0x54) = fVar3;
    }
    if (*(int *)((int)param_1 + 0x38) != 0) {
      uVar6 = FUN_00424210(*(undefined4 *)((int)param_1 + 0x54));
      FUN_0059c000(&DAT_006eff8c,uVar6);
      iVar4 = *(int *)((int)param_1 + 0x38);
      FUN_0049a580();
      uVar7 = *(uint *)(iVar4 + 0x108);
      if (uVar7 != 0) {
        *(undefined4 *)(uVar7 + 8) = *(undefined4 *)(uVar7 + 4);
        *(undefined4 *)(uVar7 + 0x18) = 1;
        *(undefined4 *)(uVar7 + 0x1c) = 0;
        *(undefined4 *)(uVar7 + 0x20) = 0;
        *(undefined4 *)(uVar7 + 0x24) = 0x3fc00000;
      }
    }
  }
  if (*(int *)((int)param_1 + 0x20) != 0) {
    uVar7 = *(uint *)(*(int *)(*(int *)((int)param_1 + 0x14) + 0x168) + 0x368);
    switch(uVar7) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    case 4:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
      break;
    default:
      goto switchD_004dec30_default;
    }
    uVar7 = FUN_005b1560();
  }
switchD_004dec30_default:
  fVar3 = *(float *)(*(int *)(*(int *)((int)param_1 + 0x14) + 0x168) + 0x1a0);
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    if (fVar3 < 0.0) {
      fVar3 = 0.0;
    }
    if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x94) == 0) {
      fVar3 = fVar3 * 3.6;
    }
    else {
      fVar3 = fVar3 * 2.235;
    }
    FUN_0059c000(&DAT_006eff8c,(int)ROUND(fVar3));
    iVar4 = *(int *)((int)param_1 + 0x1c);
    FUN_0049a580();
    iVar4 = *(int *)(iVar4 + 0x108);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0x18) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
    }
    fVar2 = *(float *)((int)param_1 + 0x48);
    uVar7 = CONCAT22((short)((uint)iVar4 >> 0x10),
                     (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                     (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 >= fVar2 && (fVar3 == fVar2) == 0) {
      *(float *)((int)param_1 + 0x48) = fVar3;
    }
    if (*(int *)((int)param_1 + 0x2c) != 0) {
      uVar6 = FUN_00424210(*(undefined4 *)((int)param_1 + 0x48));
      FUN_0059c000(&DAT_006eff8c,uVar6);
      iVar4 = *(int *)((int)param_1 + 0x2c);
      FUN_0049a580();
      uVar7 = *(uint *)(iVar4 + 0x108);
      if (uVar7 != 0) {
        *(undefined4 *)(uVar7 + 8) = *(undefined4 *)(uVar7 + 4);
        *(undefined4 *)(uVar7 + 0x18) = 1;
        *(undefined4 *)(uVar7 + 0x1c) = 0;
        *(undefined4 *)(uVar7 + 0x20) = 0;
        *(undefined4 *)(uVar7 + 0x24) = 0x3fc00000;
      }
    }
  }
  if (*(int *)((int)param_1 + 0x78) == 2) {
    piVar1 = (int *)((int)param_1 + 0x24);
    param_1 = 0.0;
    local_18 = 0.0;
    if (*piVar1 != 0) {
      param_1 = *(float *)(*(int *)(*(int *)(iVar5 + 0x14) + 0x168) + 0x360) * 0.29;
      uVar7 = _rand();
      if (param_1 < 0.0) {
        param_1 = 0.0;
      }
      if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x94) == 0) {
        param_1 = param_1 * 1.335818;
      }
      param_1 = (float)(int)((uVar7 & 3) - 2) + param_1;
      uVar6 = FUN_00424210(param_1);
      FUN_0059c000(&DAT_006eff8c,uVar6);
      iVar4 = *(int *)(iVar5 + 0x24);
      FUN_0049a580();
      iVar4 = *(int *)(iVar4 + 0x108);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(iVar4 + 0x18) = 1;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(iVar4 + 0x20) = 0;
        *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
      }
      fVar3 = *(float *)(iVar5 + 0x4c);
      uVar7 = CONCAT22((short)((uint)iVar4 >> 0x10),
                       (ushort)(param_1 < fVar3) << 8 | (ushort)(NAN(param_1) || NAN(fVar3)) << 10 |
                       (ushort)(param_1 == fVar3) << 0xe);
      if (param_1 >= fVar3 && (param_1 == fVar3) == 0) {
        *(float *)(iVar5 + 0x4c) = param_1;
      }
      if (*(int *)(iVar5 + 0x30) != 0) {
        uVar6 = FUN_00424210(*(undefined4 *)(iVar5 + 0x4c));
        FUN_0059c000(&DAT_006eff8c,uVar6);
        uVar7 = FUN_005b1560();
      }
    }
    if (*(int *)(iVar5 + 0x28) != 0) {
      iVar4 = *(int *)(*(int *)(iVar5 + 0x14) + 0x168);
      fVar3 = *(float *)(iVar4 + 0x360);
      if (fVar3 < 0.0) {
        fVar3 = 0.0;
      }
      local_18 = fVar3 * *(float *)(iVar4 + 0x358) * 1.0 * 0.00048103448;
      uVar6 = FUN_00424210(local_18);
      FUN_0059c000(&DAT_006eff8c,uVar6);
      iVar4 = *(int *)(iVar5 + 0x28);
      FUN_0049a580();
      iVar4 = *(int *)(iVar4 + 0x108);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar4 + 4);
        *(undefined4 *)(iVar4 + 0x18) = 1;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(iVar4 + 0x20) = 0;
        *(undefined4 *)(iVar4 + 0x24) = 0x3fc00000;
      }
      fVar3 = *(float *)(iVar5 + 0x50);
      uVar7 = CONCAT22((short)((uint)iVar4 >> 0x10),
                       (ushort)(local_18 < fVar3) << 8 | (ushort)(NAN(local_18) || NAN(fVar3)) << 10
                       | (ushort)(local_18 == fVar3) << 0xe);
      if (local_18 >= fVar3 && (local_18 == fVar3) == 0) {
        *(float *)(iVar5 + 0x50) = local_18;
        *(float *)(iVar5 + 0x58) =
             *(float *)(*(int *)(*(int *)(iVar5 + 0x14) + 0x168) + 0x358) * 9.549296;
        uVar8 = _rand();
        uVar7 = uVar8 / 10;
        *(float *)(iVar5 + 0x58) = (float)(int)(uVar8 % 10 - 5) + *(float *)(iVar5 + 0x58);
      }
      if (*(int *)(iVar5 + 0x34) != 0) {
        uVar6 = FUN_00424210(*(undefined4 *)(iVar5 + 0x50));
        FUN_0059c000(&DAT_006eff8c,uVar6);
        uVar7 = FUN_005b1560();
      }
    }
    if (*(int *)(iVar5 + 0x70) != 0) {
      uVar7 = *(uint *)(iVar5 + 0x14);
      iVar4 = *(int *)(uVar7 + 0x168);
      if (*(int *)(iVar4 + 0x368) == 4) {
        fVar2 = *(float *)(iVar4 + 0x358) * 9.549296;
        fVar3 = *(float *)(iVar5 + 0x74);
        uVar7 = CONCAT22((short)(uVar7 >> 0x10),
                         (ushort)(fVar2 < fVar3) << 8 | (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                         (ushort)(fVar2 == fVar3) << 0xe);
        if ((fVar2 >= fVar3 && (fVar2 == fVar3) == 0) && (*(int *)(iVar4 + 0x388) == 0)) {
          uVar7 = _rand();
          FUN_004f8670((float)(int)(uVar7 % 6 - 3) + param_1);
          uVar7 = _rand();
          FUN_004f8670((float)(int)(uVar7 % 6 - 3) + local_18);
          uVar7 = FUN_004f89a0();
          *(float *)(iVar5 + 0x74) = _DAT_007181c0 + *(float *)(iVar5 + 0x74);
        }
      }
    }
  }
  return uVar7;
}

