// FUN_00640ae0 at 00640ae0

undefined4 __fastcall FUN_00640ae0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int *unaff_ESI;
  byte *pbVar10;
  byte *pbVar11;
  uint local_10;
  
  puVar3 = (undefined4 *)unaff_ESI[6];
  iVar7 = puVar3[1];
  pbVar10 = (byte *)*puVar3;
  unaff_ESI[0x38] = param_1;
  unaff_ESI[0x39] = param_2;
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar3[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar10 = (byte *)*puVar3;
    iVar7 = puVar3[1];
  }
  bVar1 = *pbVar10;
  iVar7 = iVar7 + -1;
  pbVar10 = pbVar10 + 1;
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar3[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar10 = (byte *)*puVar3;
    iVar7 = puVar3[1];
  }
  bVar2 = *pbVar10;
  iVar7 = iVar7 + -1;
  pbVar10 = pbVar10 + 1;
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar3[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar10 = (byte *)*puVar3;
    iVar7 = puVar3[1];
  }
  iVar7 = iVar7 + -1;
  pbVar11 = pbVar10 + 1;
  unaff_ESI[0x36] = (uint)*pbVar10;
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar3[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar11 = (byte *)*puVar3;
    iVar7 = puVar3[1];
  }
  iVar7 = iVar7 + -1;
  pbVar10 = pbVar11 + 1;
  unaff_ESI[8] = (uint)*pbVar11 << 8;
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar3[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar10 = (byte *)*puVar3;
    iVar7 = puVar3[1];
  }
  iVar7 = iVar7 + -1;
  pbVar11 = pbVar10 + 1;
  unaff_ESI[8] = unaff_ESI[8] + (uint)*pbVar10;
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar3[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar11 = (byte *)*puVar3;
    iVar7 = puVar3[1];
  }
  iVar7 = iVar7 + -1;
  pbVar10 = pbVar11 + 1;
  unaff_ESI[7] = (uint)*pbVar11 << 8;
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar3[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar10 = (byte *)*puVar3;
    iVar7 = puVar3[1];
  }
  iVar7 = iVar7 + -1;
  pbVar11 = pbVar10 + 1;
  unaff_ESI[7] = unaff_ESI[7] + (uint)*pbVar10;
  if (iVar7 == 0) {
    iVar7 = (*(code *)puVar3[3])();
    if (iVar7 == 0) {
      return 0;
    }
    pbVar11 = (byte *)*puVar3;
    iVar7 = puVar3[1];
  }
  iVar8 = *unaff_ESI;
  unaff_ESI[9] = (uint)*pbVar11;
  iVar4 = unaff_ESI[7];
  *(int *)(iVar8 + 0x18) = unaff_ESI[0x69];
  iVar5 = unaff_ESI[8];
  *(int *)(iVar8 + 0x1c) = iVar4;
  iVar4 = unaff_ESI[9];
  *(int *)(iVar8 + 0x20) = iVar5;
  *(int *)(iVar8 + 0x24) = iVar4;
  iVar7 = iVar7 + -1;
  pbVar11 = pbVar11 + 1;
  *(undefined4 *)(iVar8 + 0x14) = 100;
  (**(code **)(iVar8 + 4))();
  if (*(int *)(unaff_ESI[0x6f] + 0x10) != 0) {
    puVar6 = (undefined4 *)*unaff_ESI;
    puVar6[5] = 0x3a;
    (*(code *)*puVar6)();
  }
  if (((unaff_ESI[8] == 0) || (unaff_ESI[7] == 0)) || (unaff_ESI[9] < 1)) {
    puVar6 = (undefined4 *)*unaff_ESI;
    puVar6[5] = 0x20;
    (*(code *)*puVar6)();
  }
  if ((uint)bVar1 * 0x100 + (uint)bVar2 + -8 != unaff_ESI[9] * 3) {
    puVar6 = (undefined4 *)*unaff_ESI;
    puVar6[5] = 0xb;
    (*(code *)*puVar6)();
  }
  if (unaff_ESI[0x37] == 0) {
    iVar8 = (**(code **)unaff_ESI[1])();
    unaff_ESI[0x37] = iVar8;
  }
  puVar9 = (uint *)unaff_ESI[0x37];
  local_10 = 0;
  if (0 < unaff_ESI[9]) {
    do {
      puVar9[1] = local_10;
      if (iVar7 == 0) {
        iVar7 = (*(code *)puVar3[3])();
        if (iVar7 == 0) {
          return 0;
        }
        pbVar11 = (byte *)*puVar3;
        iVar7 = puVar3[1];
      }
      iVar7 = iVar7 + -1;
      pbVar10 = pbVar11 + 1;
      *puVar9 = (uint)*pbVar11;
      if (iVar7 == 0) {
        iVar7 = (*(code *)puVar3[3])();
        if (iVar7 == 0) {
          return 0;
        }
        pbVar10 = (byte *)*puVar3;
        iVar7 = puVar3[1];
      }
      bVar1 = *pbVar10;
      iVar7 = iVar7 + -1;
      pbVar10 = pbVar10 + 1;
      puVar9[2] = (int)(uint)bVar1 >> 4;
      puVar9[3] = bVar1 & 0xf;
      if (iVar7 == 0) {
        iVar7 = (*(code *)puVar3[3])();
        if (iVar7 == 0) {
          return 0;
        }
        pbVar10 = (byte *)*puVar3;
        iVar7 = puVar3[1];
      }
      puVar9[4] = (uint)*pbVar10;
      iVar8 = *unaff_ESI;
      *(uint *)(iVar8 + 0x18) = *puVar9;
      *(uint *)(iVar8 + 0x1c) = puVar9[2];
      *(uint *)(iVar8 + 0x20) = puVar9[3];
      *(uint *)(iVar8 + 0x24) = puVar9[4];
      iVar7 = iVar7 + -1;
      pbVar11 = pbVar10 + 1;
      *(undefined4 *)(iVar8 + 0x14) = 0x65;
      (**(code **)(iVar8 + 4))();
      local_10 = local_10 + 1;
      puVar9 = puVar9 + 0x15;
    } while ((int)local_10 < unaff_ESI[9]);
  }
  *(undefined4 *)(unaff_ESI[0x6f] + 0x10) = 1;
  *puVar3 = pbVar11;
  puVar3[1] = iVar7;
  return 1;
}

