// FUN_004bcaa0 at 004bcaa0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004bcaa0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_EBX;
  bool bVar5;
  byte bVar6;
  float10 fVar7;
  undefined *puVar8;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    return;
  }
  if (**(int **)(SUB_0075dc74 + 0x6c) != 2) {
    return;
  }
  iVar2 = (*(int **)(SUB_0075dc74 + 0x6c))[1];
  if (iVar2 == 9) {
    return;
  }
  piVar3 = *(int **)(DAT_00727c20 + 4);
  if ((piVar3[0x185] == 0) && (piVar3[0x186] == 0)) {
    return;
  }
  if (*piVar3 != 0) goto LAB_004bccb2;
  iVar4 = *(int *)(*(int *)(DAT_00727c20 + 0x30) + 0x38);
  if (iVar4 != 0) {
    if (iVar2 == 6) {
      fVar1 = *(float *)(*(int *)(iVar4 + 0x494) + 0xf0);
      bVar6 = fVar1 < 5.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8);
    }
    else {
      fVar1 = *(float *)(*(int *)(iVar4 + 0x494) + 0xf0);
      bVar6 = fVar1 < 10.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8);
    }
    if ((POPCOUNT(bVar6) & 1U) != 0) {
      return;
    }
  }
  fVar7 = (float10)FUN_004bccd0(param_2,0,0);
  iVar2 = (int)ROUND(fVar7);
  if (iVar2 < 1) {
    puVar8 = &DAT_006ee9c4;
  }
  else {
    puVar8 = &DAT_006f0798;
  }
  FUN_0059c000(puVar8,iVar2);
  FUN_005b1560();
  *(undefined4 *)(param_1 + 0x58) = 0;
  if (unaff_EBX != 0) {
    *(undefined4 *)(unaff_EBX + 0x58) = 0;
  }
  if (iVar2 < 0) {
    uStack_2c = 0xffff2828;
  }
  else {
    uStack_2c = 0xff28ff28;
  }
  bVar5 = iVar2 == DAT_0079d800;
  *(undefined4 *)(param_1 + 0x11c) = uStack_2c;
  *(undefined4 *)(param_1 + 0x150) = uStack_2c;
  if (bVar5) {
    if (0.0 < DAT_0079d808) goto LAB_004bcc07;
  }
  else {
    DAT_0079d808 = 2.0;
    DAT_0079d800 = iVar2;
LAB_004bcc07:
    DAT_0079d808 = DAT_0079d808 - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    _DAT_0079d804 = _DAT_0079d804 + *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    if (0.2 < _DAT_0079d804) {
      _DAT_0079d804 = _DAT_0079d804 - 0.2;
    }
    if ((0.1 < _DAT_0079d804) && (*(undefined4 *)(param_1 + 0x58) = 1, unaff_EBX != 0)) {
      *(undefined4 *)(unaff_EBX + 0x58) = 1;
    }
  }
  fVar1 = DAT_0079d808;
  if (param_3 != 0) {
    if (DAT_0079d808 <= 0.0) {
      *(undefined4 *)(param_3 + 0x58) = 1;
    }
    else {
      *(undefined4 *)(param_3 + 0x58) = 0;
      if (fVar1 <= 1.0) {
        FUN_00447640(DAT_0079d808);
      }
      else {
        FUN_00447640(0x3f800000);
      }
    }
  }
LAB_004bccb2:
  FUN_004bd070(param_2);
  return;
}

