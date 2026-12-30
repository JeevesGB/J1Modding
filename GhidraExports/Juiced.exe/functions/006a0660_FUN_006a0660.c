// FUN_006a0660 at 006a0660

void FUN_006a0660(void)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar12 = *(int *)(in_EAX + 0x1cc);
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  puVar1 = *(undefined4 **)(in_EAX + 4);
  *(undefined4 *)(iVar12 + 0x18) = uVar2;
  uVar2 = (*(code *)*puVar1)();
  puVar1 = *(undefined4 **)(in_EAX + 4);
  *(undefined4 *)(iVar12 + 0x1c) = uVar2;
  uVar2 = (*(code *)*puVar1)();
  *(undefined4 *)(iVar12 + 0x20) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  puVar1 = *(undefined4 **)(in_EAX + 4);
  *(undefined4 *)(iVar12 + 0x24) = uVar2;
  uVar2 = (*(code *)*puVar1)();
  puVar1 = *(undefined4 **)(in_EAX + 4);
  *(undefined4 *)(iVar12 + 0x28) = uVar2;
  uVar2 = (*(code *)*puVar1)();
  *(undefined4 *)(iVar12 + 0x2c) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  puVar1 = *(undefined4 **)(in_EAX + 4);
  *(undefined4 *)(iVar12 + 0x30) = uVar2;
  uVar2 = (*(code *)*puVar1)();
  puVar1 = *(undefined4 **)(in_EAX + 4);
  *(undefined4 *)(iVar12 + 0x34) = uVar2;
  uVar2 = (*(code *)*puVar1)();
  *(undefined4 *)(iVar12 + 0x38) = uVar2;
  iVar3 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  puVar5 = *(uint **)(iVar12 + 0x1c);
  iVar14 = 0xfe81;
  *(int *)(iVar12 + 0x3c) = iVar3;
  local_24 = -0x4a24e1;
  local_20 = -0x447a1;
  local_1c = -0x2153e1;
  local_18 = -0x569fe1;
  local_14 = -0x165be1;
  local_10 = -0x8f6e1;
  local_c = -0x1812a1;
  local_8 = -0x4b5fe1;
  iVar13 = -0x41cfe1;
  local_40 = 0xfe81;
  local_3c = 0xfe81;
  local_38 = 0xfe81;
  local_34 = 0xfe81;
  local_30 = 0xfe81;
  iVar6 = *(int *)(iVar12 + 0x18) - (int)puVar5;
  iVar7 = *(int *)(iVar12 + 0x20) - (int)puVar5;
  iVar8 = *(int *)(iVar12 + 0x24) - (int)puVar5;
  iVar9 = *(int *)(iVar12 + 0x28) - (int)puVar5;
  iVar10 = *(int *)(iVar12 + 0x2c) - (int)puVar5;
  iVar11 = *(int *)(iVar12 + 0x30) - (int)puVar5;
  iVar15 = *(int *)(iVar12 + 0x38) - (int)puVar5;
  iVar12 = *(int *)(iVar12 + 0x34) - (int)puVar5;
  local_2c = 0xfe81;
  local_28 = 0xfe81;
  iVar3 = iVar3 - (int)puVar5;
  do {
    iVar4 = iVar14;
    if (iVar14 < 0x5742) {
      iVar4 = 0x57c0 - iVar13 / 0x3f;
    }
    *(int *)((int)puVar5 + iVar6) = iVar4;
    iVar4 = local_28;
    if (iVar14 < 0x5742) {
      iVar4 = 0x6480 - local_8 / 0x3f;
    }
    *puVar5 = (uint)(iVar4 * 0x10101) >> 0x10;
    iVar4 = local_2c;
    if (iVar14 < 0x5742) {
      iVar4 = 0xb880 - local_c / 0x3f;
    }
    *(uint *)((int)puVar5 + iVar7) = (uint)(iVar4 * 0x10101) >> 0x10;
    if (iVar14 < 0x5742) {
      iVar4 = 0xff00 - local_10 / 0x3f;
    }
    else {
      iVar4 = 0xfe81;
    }
    *(uint *)((int)puVar5 + iVar8) = (uint)(iVar4 * 0x10101) >> 0x10;
    iVar4 = local_30;
    if (iVar14 < 0x5742) {
      iVar4 = 0xed00 - local_14 / 0x3f;
    }
    *(uint *)((int)puVar5 + iVar9) = (uint)(iVar4 * 0x10101) >> 0x10;
    iVar4 = local_34;
    if (iVar14 < 0x5742) {
      iVar4 = 0x7380 - local_18 / 0x3f;
    }
    *(uint *)((int)puVar5 + iVar10) = (uint)(iVar4 * 0x10101) >> 0x10;
    iVar4 = local_38;
    if (iVar14 < 0x5742) {
      iVar4 = 0x9c00 - local_1c / 0x3f;
    }
    *(uint *)((int)puVar5 + iVar11) = (uint)(iVar4 * 0x10101) >> 0x10;
    *(uint *)((int)puVar5 + iVar12) =
         (((iVar14 < 0x5742) - 1 & 0xffffff81) + 0xff00) * 0x10101 >> 0x10;
    iVar4 = local_3c;
    if (iVar14 < 0x5742) {
      iVar4 = 0xf9c0 - local_20 / 0x3f;
    }
    *(uint *)((int)puVar5 + iVar15) = (uint)(iVar4 * 0x10101) >> 0x10;
    iVar4 = local_40;
    if (iVar14 < 0x5742) {
      iVar4 = 0x7ec0 - local_24 / 0x3f;
    }
    *(uint *)((int)puVar5 + iVar3) = (uint)(iVar4 * 0x10101) >> 0x10;
    local_28 = local_28 + -0xce;
    local_8 = local_8 + 0x6480;
    local_2c = local_2c + -0x5e;
    local_c = local_c + 0x2019;
    local_10 = local_10 + 0xbf4;
    local_30 = local_30 + -0x18;
    local_14 = local_14 + 0x1dd0;
    local_34 = local_34 + -0xba;
    local_18 = local_18 + 0x7380;
    local_38 = local_38 + -0x84;
    local_1c = local_1c + 0x2c70;
    local_3c = local_3c + -7;
    local_20 = local_20 + 0x5b5;
    iVar14 = iVar14 + -0xdf;
    local_40 = local_40 + -0xab;
    local_24 = local_24 + 0x62dc;
    iVar13 = iVar13 + 0x57c0;
    puVar5 = puVar5 + 1;
  } while (0x205f < iVar14);
  return;
}

