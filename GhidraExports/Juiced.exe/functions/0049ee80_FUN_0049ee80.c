// FUN_0049ee80 at 0049ee80

void FUN_0049ee80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int unaff_EBX;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float10 fVar12;
  float local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  piVar7 = *(int **)(unaff_EBX + 0x78);
  uVar9 = 0;
  uVar11 = piVar7[1] - *piVar7 >> 2;
  local_24 = 3.4028235e+38;
  if (piVar7[0x10] == 1) {
    uVar11 = piVar7[0x11];
  }
  iVar3 = *(int *)(unaff_EBX + 0x7c);
  if ((piVar7[iVar3 * 4 + 1] - piVar7[iVar3 * 4] & 0xfffffffcU) == 0) {
    puVar8 = *(undefined4 **)*piVar7;
  }
  else {
    puVar8 = *(undefined4 **)piVar7[iVar3 * 4];
  }
  local_1c = puVar8[1];
  uVar1 = *puVar8;
  local_18 = puVar8[2];
  local_14 = puVar8[3];
  uVar10 = 1;
  uVar6 = uVar1;
  if (1 < uVar11) {
    do {
      piVar7 = *(int **)(unaff_EBX + 0x78) + *(int *)(unaff_EBX + 0x7c) * 4;
      if ((piVar7[1] - *piVar7 & 0xfffffffcU) == 0) {
        puVar8 = *(undefined4 **)(**(int **)(unaff_EBX + 0x78) + uVar10 * 4);
      }
      else {
        puVar8 = *(undefined4 **)(*piVar7 + uVar10 * 4);
      }
      uVar1 = *puVar8;
      uVar4 = puVar8[2];
      uVar5 = puVar8[3];
      uVar2 = puVar8[1];
      fVar12 = (float10)FUN_0049ed40(param_1,param_2,param_3,param_4,uVar6,local_1c,local_18,
                                     local_14,uVar1,uVar2,uVar4,uVar5);
      if (fVar12 < (float10)local_24) {
        local_24 = (float)fVar12;
        uVar9 = uVar10;
      }
      uVar10 = uVar10 + 1;
      uVar6 = uVar1;
      local_1c = uVar2;
      local_18 = uVar4;
      local_14 = uVar5;
    } while (uVar10 < uVar11);
  }
  puVar8 = *(undefined4 **)(unaff_EBX + 0x78);
  if (puVar8[0x10] != 1) {
    piVar7 = puVar8 + *(int *)(unaff_EBX + 0x7c) * 4;
    if ((piVar7[1] - *piVar7 & 0xfffffffcU) == 0) {
      puVar8 = *(undefined4 **)*puVar8;
    }
    else {
      puVar8 = *(undefined4 **)*piVar7;
    }
    fVar12 = (float10)FUN_0049ed40(param_1,param_2,param_3,param_4,uVar1,local_1c,local_18,local_14,
                                   *puVar8,puVar8[1],puVar8[2],puVar8[3]);
    if (fVar12 < (float10)local_24) {
      *(undefined4 *)(unaff_EBX + 0x80) = 0;
      return;
    }
  }
  *(uint *)(unaff_EBX + 0x80) = uVar9;
  return;
}

