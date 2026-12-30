// FUN_006a7100 at 006a7100

uint FUN_006a7100(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *unaff_ESI;
  int *local_c;
  uint local_8;
  
  iVar5 = unaff_ESI[0x3f];
  if (iVar5 == 1) {
    iVar5 = unaff_ESI[0x40];
    uVar7 = *(uint *)(iVar5 + 0xc);
    unaff_ESI[0x44] = *(int *)(iVar5 + 0x1c);
    uVar1 = *(uint *)(iVar5 + 0x20);
    unaff_ESI[0x45] = uVar1;
    uVar4 = uVar1 / uVar7;
    *(undefined4 *)(iVar5 + 0x34) = 1;
    *(undefined4 *)(iVar5 + 0x38) = 1;
    *(undefined4 *)(iVar5 + 0x3c) = 1;
    *(undefined4 *)(iVar5 + 0x40) = 8;
    *(undefined4 *)(iVar5 + 0x44) = 1;
    uVar6 = uVar1 % uVar7;
    if (uVar1 % uVar7 == 0) {
      uVar6 = uVar7;
    }
    *(uint *)(iVar5 + 0x48) = uVar6;
    unaff_ESI[0x46] = 1;
    unaff_ESI[0x47] = 0;
  }
  else {
    if ((iVar5 < 1) || (4 < iVar5)) {
      puVar2 = (undefined4 *)*unaff_ESI;
      puVar2[5] = 0x1a;
      puVar2[6] = iVar5;
      puVar2[7] = 4;
      (*(code *)*puVar2)();
    }
    iVar5 = FUN_00674a20(unaff_ESI[7],unaff_ESI[0x3c] << 3);
    unaff_ESI[0x44] = iVar5;
    uVar4 = FUN_00674a20(unaff_ESI[8],unaff_ESI[0x3d] << 3);
    unaff_ESI[0x45] = uVar4;
    unaff_ESI[0x46] = 0;
    local_8 = 0;
    if (0 < unaff_ESI[0x3f]) {
      local_c = unaff_ESI + 0x40;
      do {
        iVar5 = *local_c;
        uVar4 = *(uint *)(iVar5 + 8);
        *(uint *)(iVar5 + 0x40) = uVar4 * 8;
        uVar7 = *(uint *)(iVar5 + 0x1c) % uVar4;
        *(int *)(iVar5 + 0x38) = *(int *)(iVar5 + 0xc);
        iVar8 = *(int *)(iVar5 + 0xc) * uVar4;
        *(uint *)(iVar5 + 0x34) = uVar4;
        *(int *)(iVar5 + 0x3c) = iVar8;
        if (uVar7 == 0) {
          uVar7 = uVar4;
        }
        *(uint *)(iVar5 + 0x44) = uVar7;
        uVar4 = *(uint *)(iVar5 + 0x20) % *(uint *)(iVar5 + 0xc);
        if (uVar4 == 0) {
          uVar4 = *(uint *)(iVar5 + 0xc);
        }
        iVar3 = unaff_ESI[0x46];
        *(uint *)(iVar5 + 0x48) = uVar4;
        if (10 < iVar3 + iVar8) {
          puVar2 = (undefined4 *)*unaff_ESI;
          puVar2[5] = 0xd;
          (*(code *)*puVar2)();
        }
        if (0 < iVar8) {
          do {
            unaff_ESI[unaff_ESI[0x46] + 0x47] = local_8;
            iVar8 = iVar8 + -1;
            unaff_ESI[0x46] = unaff_ESI[0x46] + 1;
          } while (iVar8 != 0);
        }
        uVar4 = local_8 + 1;
        local_c = local_c + 1;
        local_8 = uVar4;
      } while ((int)uVar4 < unaff_ESI[0x3f]);
    }
  }
  if (0 < unaff_ESI[0x33]) {
    uVar4 = unaff_ESI[0x44] * unaff_ESI[0x33];
    if (0xfffe < (int)uVar4) {
      uVar4 = 0xffff;
    }
    unaff_ESI[0x32] = uVar4;
  }
  return uVar4;
}

