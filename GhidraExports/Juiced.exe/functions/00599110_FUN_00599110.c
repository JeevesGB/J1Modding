// FUN_00599110 at 00599110

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00599110(float param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_EBX;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uStack_14;
  undefined1 local_10;
  int local_f;
  int local_b;
  undefined4 local_4;
  
  fVar2 = (float)unaff_EBX[0x21];
  local_4 = DAT_0070374c;
  unaff_EBX[0x21] = (int)(param_1 + fVar2);
  iVar6 = 0;
  if (1.0 < param_1 + fVar2) {
    local_f = unaff_EBX[0x3a];
    local_b = unaff_EBX[0x3b];
    unaff_EBX[0x21] = 0;
    local_10 = 0xdd;
    (**(code **)(*unaff_EBX + 0x2c))(&local_10,9);
  }
  iVar4 = unaff_EBX[0x1a] - unaff_EBX[0x19];
  iVar5 = iVar4 >> 0x1f;
  if (param_1 <= 2.0) {
    uVar3 = iVar4 * 0x66666667;
    uStack_14 = 0;
    if (iVar4 / 0x50 + iVar5 != iVar5) {
      do {
        *(float *)(unaff_EBX[0x19] + 0x4c + iVar6) =
             param_1 + *(float *)(unaff_EBX[0x19] + 0x4c + iVar6);
        if (*(float *)(unaff_EBX[0x19] + 0x4c + iVar6) <= 4.0) {
          uStack_14 = uStack_14 + 1;
          iVar6 = iVar6 + 0x50;
        }
        else {
          iVar5 = *(int *)(unaff_EBX[0x19] + iVar6);
          if (iVar5 != -1) {
            piVar1 = (int *)(DAT_0079d29c + iVar5 * 0x18);
            *piVar1 = *piVar1 + -1;
          }
          puVar8 = (undefined4 *)(unaff_EBX[0x1a] + -0x50);
          puVar9 = (undefined4 *)(unaff_EBX[0x19] + iVar6);
          for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          unaff_EBX[0x1a] = unaff_EBX[0x1a] + -0x50;
        }
        uVar3 = (unaff_EBX[0x1a] - unaff_EBX[0x19]) / 0x50;
      } while (uStack_14 < uVar3);
    }
  }
  else {
    uVar3 = iVar4 * 0x66666667;
    uVar7 = 0;
    if (iVar4 / 0x50 + iVar5 != iVar5) {
      iVar6 = 0;
      do {
        *(undefined4 *)(unaff_EBX[0x19] + 0x4c + iVar6) = 0;
        uVar3 = (unaff_EBX[0x1a] - unaff_EBX[0x19]) / 0x50;
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 0x50;
      } while (uVar7 < uVar3);
      return uVar3;
    }
  }
  return uVar3;
}

