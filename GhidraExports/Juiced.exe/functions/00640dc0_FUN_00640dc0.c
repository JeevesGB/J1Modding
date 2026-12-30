// FUN_00640dc0 at 00640dc0

undefined4 FUN_00640dc0(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int *unaff_ESI;
  uint *puVar12;
  int local_18;
  int *local_10;
  int local_8;
  
  puVar3 = (undefined4 *)unaff_ESI[6];
  local_8 = puVar3[1];
  pbVar10 = (byte *)*puVar3;
  if (*(int *)(unaff_ESI[0x6f] + 0x10) == 0) {
    puVar4 = (undefined4 *)*unaff_ESI;
    puVar4[5] = 0x3e;
    (*(code *)*puVar4)();
  }
  if (local_8 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    local_8 = puVar3[1];
    pbVar10 = (byte *)*puVar3;
  }
  bVar1 = *pbVar10;
  local_8 = local_8 + -1;
  pbVar10 = pbVar10 + 1;
  if (local_8 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    local_8 = puVar3[1];
    pbVar10 = (byte *)*puVar3;
  }
  bVar2 = *pbVar10;
  local_8 = local_8 + -1;
  pbVar10 = pbVar10 + 1;
  if (local_8 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    local_8 = puVar3[1];
    pbVar10 = (byte *)*puVar3;
  }
  uVar7 = (uint)*pbVar10;
  local_8 = local_8 + -1;
  iVar6 = *unaff_ESI;
  *(undefined4 *)(iVar6 + 0x14) = 0x67;
  pbVar10 = pbVar10 + 1;
  *(uint *)(iVar6 + 0x18) = uVar7;
  (**(code **)(iVar6 + 4))();
  if ((((uint)bVar1 * 0x100 + (uint)bVar2 != uVar7 * 2 + 6) || (uVar7 == 0)) || (4 < uVar7)) {
    puVar4 = (undefined4 *)*unaff_ESI;
    puVar4[5] = 0xb;
    (*(code *)*puVar4)();
  }
  unaff_ESI[0x53] = uVar7;
  local_18 = 0;
  if (uVar7 != 0) {
    local_10 = unaff_ESI + 0x54;
    do {
      if (local_8 == 0) {
        iVar6 = (*(code *)puVar3[3])();
        if (iVar6 == 0) {
          return 0;
        }
        local_8 = puVar3[1];
        pbVar10 = (byte *)*puVar3;
      }
      uVar8 = (uint)*pbVar10;
      local_8 = local_8 + -1;
      pbVar10 = pbVar10 + 1;
      if (local_8 == 0) {
        iVar6 = (*(code *)puVar3[3])();
        if (iVar6 == 0) {
          return 0;
        }
        local_8 = puVar3[1];
        pbVar10 = (byte *)*puVar3;
      }
      puVar12 = (uint *)unaff_ESI[0x37];
      local_8 = local_8 + -1;
      bVar1 = *pbVar10;
      pbVar10 = pbVar10 + 1;
      iVar6 = 0;
      if (0 < unaff_ESI[9]) {
        do {
          if (uVar8 == *puVar12) goto LAB_00640f47;
          iVar6 = iVar6 + 1;
          puVar12 = puVar12 + 0x15;
        } while (iVar6 < unaff_ESI[9]);
      }
      puVar4 = (undefined4 *)*unaff_ESI;
      puVar4[5] = 5;
      puVar4[6] = uVar8;
      (*(code *)*puVar4)();
LAB_00640f47:
      puVar12[6] = bVar1 & 0xf;
      *local_10 = (int)puVar12;
      iVar6 = *unaff_ESI;
      puVar12[5] = (int)(uint)bVar1 >> 4;
      *(uint *)(iVar6 + 0x18) = uVar8;
      *(uint *)(iVar6 + 0x1c) = puVar12[5];
      *(uint *)(iVar6 + 0x20) = puVar12[6];
      *(undefined4 *)(iVar6 + 0x14) = 0x68;
      (**(code **)(iVar6 + 4))();
      local_18 = local_18 + 1;
      local_10 = local_10 + 1;
    } while (local_18 < (int)uVar7);
  }
  if (local_8 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    local_8 = puVar3[1];
    pbVar10 = (byte *)*puVar3;
  }
  local_8 = local_8 + -1;
  pbVar11 = pbVar10 + 1;
  unaff_ESI[0x65] = (uint)*pbVar10;
  if (local_8 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    local_8 = puVar3[1];
    pbVar11 = (byte *)*puVar3;
  }
  local_8 = local_8 + -1;
  pbVar10 = pbVar11 + 1;
  unaff_ESI[0x66] = (uint)*pbVar11;
  if (local_8 == 0) {
    iVar6 = (*(code *)puVar3[3])();
    if (iVar6 == 0) {
      return 0;
    }
    local_8 = puVar3[1];
    pbVar10 = (byte *)*puVar3;
  }
  uVar7 = *pbVar10 & 0xf;
  iVar9 = (int)(uint)*pbVar10 >> 4;
  unaff_ESI[0x68] = uVar7;
  iVar6 = *unaff_ESI;
  *(int *)(iVar6 + 0x18) = unaff_ESI[0x65];
  iVar5 = unaff_ESI[0x66];
  *(int *)(iVar6 + 0x20) = iVar9;
  unaff_ESI[0x67] = iVar9;
  *(int *)(iVar6 + 0x1c) = iVar5;
  *(uint *)(iVar6 + 0x24) = uVar7;
  *(undefined4 *)(iVar6 + 0x14) = 0x69;
  (**(code **)(iVar6 + 4))();
  unaff_ESI[0x25] = unaff_ESI[0x25] + 1;
  *(undefined4 *)(unaff_ESI[0x6f] + 0x14) = 0;
  *puVar3 = pbVar10 + 1;
  puVar3[1] = local_8 + -1;
  return 1;
}

