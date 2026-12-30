// FUN_00641080 at 00641080

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00641080(void)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *unaff_EBX;
  undefined1 *puVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int local_134;
  int local_130;
  byte *local_124;
  int local_120;
  byte local_11c [256];
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  byte local_c;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  puVar4 = (undefined4 *)unaff_EBX[6];
  puVar9 = (undefined1 *)*puVar4;
  local_120 = puVar4[1];
  if (local_120 == 0) {
    iVar6 = (*(code *)puVar4[3])();
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar4;
    local_120 = puVar4[1];
  }
  uVar1 = *puVar9;
  local_120 = local_120 + -1;
  puVar9 = puVar9 + 1;
  if (local_120 == 0) {
    iVar6 = (*(code *)puVar4[3])();
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar4;
    local_120 = puVar4[1];
  }
  local_120 = local_120 + -1;
  iVar6 = CONCAT11(uVar1,*puVar9) - 2;
  local_124 = puVar9 + 1;
  do {
    if (iVar6 < 0x11) {
      if (iVar6 != 0) {
        puVar12 = (undefined4 *)*unaff_EBX;
        puVar12[5] = 0xb;
        (*(code *)*puVar12)();
      }
      puVar4[1] = local_120;
      *puVar4 = local_124;
      return 1;
    }
    if (local_120 == 0) {
      iVar7 = (*(code *)puVar4[3])();
      if (iVar7 == 0) {
        return 0;
      }
      local_124 = (byte *)*puVar4;
      local_120 = puVar4[1];
    }
    bVar2 = *local_124;
    uVar8 = (uint)bVar2;
    iVar7 = *unaff_EBX;
    local_120 = local_120 + -1;
    *(undefined4 *)(iVar7 + 0x14) = 0x50;
    local_124 = local_124 + 1;
    *(uint *)(iVar7 + 0x18) = uVar8;
    (**(code **)(iVar7 + 4))();
    local_1c = local_1c & 0xffffff00;
    local_130 = 0;
    local_134 = 1;
    do {
      if (local_120 == 0) {
        iVar7 = (*(code *)puVar4[3])();
        if (iVar7 == 0) {
          return 0;
        }
        local_124 = (byte *)*puVar4;
        local_120 = puVar4[1];
      }
      bVar3 = *local_124;
      *(byte *)((int)&local_1c + local_134) = bVar3;
      local_120 = local_120 + -1;
      local_124 = local_124 + 1;
      local_130 = local_130 + (uint)bVar3;
      local_134 = local_134 + 1;
    } while (local_134 < 0x11);
    iVar7 = *unaff_EBX;
    *(uint *)(iVar7 + 0x18) = local_1c >> 8 & 0xff;
    *(uint *)(iVar7 + 0x1c) = local_1c >> 0x10 & 0xff;
    *(uint *)(iVar7 + 0x20) = local_1c >> 0x18;
    *(uint *)(iVar7 + 0x24) = local_18 & 0xff;
    *(uint *)(iVar7 + 0x28) = local_18 >> 8 & 0xff;
    *(uint *)(iVar7 + 0x2c) = local_18 >> 0x10 & 0xff;
    *(uint *)(iVar7 + 0x30) = local_18 >> 0x18;
    *(uint *)(iVar7 + 0x34) = local_14 & 0xff;
    *(undefined4 *)(iVar7 + 0x14) = 0x56;
    (**(code **)(iVar7 + 4))();
    iVar7 = *unaff_EBX;
    *(uint *)(iVar7 + 0x18) = local_14 >> 8 & 0xff;
    *(uint *)(iVar7 + 0x1c) = local_14 >> 0x10 & 0xff;
    *(uint *)(iVar7 + 0x20) = local_14 >> 0x18;
    *(uint *)(iVar7 + 0x24) = local_10 & 0xff;
    *(uint *)(iVar7 + 0x28) = local_10 >> 8 & 0xff;
    *(uint *)(iVar7 + 0x2c) = local_10 >> 0x10 & 0xff;
    *(uint *)(iVar7 + 0x30) = local_10 >> 0x18;
    *(uint *)(iVar7 + 0x34) = (uint)local_c;
    *(undefined4 *)(iVar7 + 0x14) = 0x56;
    (**(code **)(iVar7 + 4))();
    if ((0x100 < local_130) || (iVar6 + -0x11 < local_130)) {
      puVar12 = (undefined4 *)*unaff_EBX;
      puVar12[5] = 8;
      (*(code *)*puVar12)();
    }
    local_134 = 0;
    if (0 < local_130) {
      do {
        if (local_120 == 0) {
          iVar7 = (*(code *)puVar4[3])();
          if (iVar7 == 0) {
            return 0;
          }
          local_120 = puVar4[1];
          local_124 = (byte *)*puVar4;
        }
        bVar3 = *local_124;
        local_120 = local_120 + -1;
        local_124 = local_124 + 1;
        local_11c[local_134] = bVar3;
        local_134 = local_134 + 1;
      } while (local_134 < local_130);
    }
    iVar6 = (iVar6 + -0x11) - local_130;
    if ((bVar2 & 0x10) == 0) {
      iVar7 = uVar8 + 0x2e;
    }
    else {
      iVar7 = uVar8 + 0x22;
      uVar8 = uVar8 - 0x10;
    }
    piVar10 = unaff_EBX + iVar7;
    if (((int)uVar8 < 0) || (3 < (int)uVar8)) {
      puVar12 = (undefined4 *)*unaff_EBX;
      puVar12[5] = 0x1e;
      puVar12[6] = uVar8;
      (*(code *)*puVar12)();
    }
    if (*piVar10 == 0) {
      iVar7 = FUN_006749f0(unaff_EBX);
      *piVar10 = iVar7;
    }
    puVar5 = (uint *)*piVar10;
    *puVar5 = local_1c;
    puVar5[1] = local_18;
    puVar5[2] = local_14;
    puVar5[3] = local_10;
    *(byte *)(puVar5 + 4) = local_c;
    pbVar11 = local_11c;
    puVar12 = (undefined4 *)((int)puVar5 + 0x11);
    for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar12 = *(undefined4 *)pbVar11;
      pbVar11 = pbVar11 + 4;
      puVar12 = puVar12 + 1;
    }
  } while( true );
}

