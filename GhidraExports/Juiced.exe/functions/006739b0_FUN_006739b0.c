// FUN_006739b0 at 006739b0

uint FUN_006739b0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *unaff_ESI;
  int *local_c;
  uint local_8;
  
  iVar3 = unaff_ESI[0x53];
  if (iVar3 == 1) {
    iVar3 = unaff_ESI[0x54];
    uVar1 = *(undefined4 *)(iVar3 + 0x24);
    uVar4 = *(uint *)(iVar3 + 0xc);
    unaff_ESI[0x58] = *(int *)(iVar3 + 0x1c);
    uVar6 = *(uint *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x40) = uVar1;
    unaff_ESI[0x59] = uVar6;
    *(undefined4 *)(iVar3 + 0x34) = 1;
    *(undefined4 *)(iVar3 + 0x38) = 1;
    *(undefined4 *)(iVar3 + 0x3c) = 1;
    *(undefined4 *)(iVar3 + 0x44) = 1;
    uVar5 = uVar6 % uVar4;
    if (uVar6 % uVar4 == 0) {
      uVar5 = uVar4;
    }
    unaff_ESI[0x5a] = 1;
    *(uint *)(iVar3 + 0x48) = uVar5;
    unaff_ESI[0x5b] = 0;
    return uVar6 / uVar4;
  }
  if ((iVar3 < 1) || (4 < iVar3)) {
    puVar2 = (undefined4 *)*unaff_ESI;
    puVar2[5] = 0x1a;
    puVar2[6] = iVar3;
    puVar2[7] = 4;
    (*(code *)*puVar2)();
  }
  iVar3 = FUN_00674a20(unaff_ESI[7],unaff_ESI[0x4e] << 3);
  unaff_ESI[0x58] = iVar3;
  uVar4 = FUN_00674a20(unaff_ESI[8],unaff_ESI[0x4f] << 3);
  unaff_ESI[0x59] = uVar4;
  unaff_ESI[0x5a] = 0;
  local_8 = 0;
  if (0 < unaff_ESI[0x53]) {
    local_c = unaff_ESI + 0x54;
    do {
      iVar3 = *local_c;
      uVar4 = *(uint *)(iVar3 + 8);
      *(uint *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x24) * uVar4;
      uVar6 = *(uint *)(iVar3 + 0x1c) % uVar4;
      *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0xc);
      iVar7 = *(int *)(iVar3 + 0xc) * uVar4;
      *(uint *)(iVar3 + 0x34) = uVar4;
      *(int *)(iVar3 + 0x3c) = iVar7;
      if (uVar6 == 0) {
        uVar6 = uVar4;
      }
      *(uint *)(iVar3 + 0x44) = uVar6;
      uVar4 = *(uint *)(iVar3 + 0x20) % *(uint *)(iVar3 + 0xc);
      if (uVar4 == 0) {
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(uint *)(iVar3 + 0x48) = uVar4;
      if (10 < unaff_ESI[0x5a] + iVar7) {
        puVar2 = (undefined4 *)*unaff_ESI;
        puVar2[5] = 0xd;
        (*(code *)*puVar2)();
      }
      if (0 < iVar7) {
        do {
          unaff_ESI[unaff_ESI[0x5a] + 0x5b] = local_8;
          iVar7 = iVar7 + -1;
          unaff_ESI[0x5a] = unaff_ESI[0x5a] + 1;
        } while (iVar7 != 0);
      }
      uVar4 = local_8 + 1;
      local_c = local_c + 1;
      local_8 = uVar4;
    } while ((int)uVar4 < unaff_ESI[0x53]);
  }
  return uVar4;
}

