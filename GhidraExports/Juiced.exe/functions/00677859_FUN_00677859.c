// FUN_00677859 at 00677859

void FUN_00677859(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *unaff_EBX;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint local_8;
  
  uVar1 = unaff_EBX[9];
  do {
    uVar9 = unaff_EBX[0x19];
    uVar5 = (unaff_EBX[0xd] - uVar9) - unaff_EBX[0x1b];
    if (uVar5 == 0) {
      if ((uVar9 != 0) || (uVar7 = uVar1, unaff_EBX[0x1b] != 0)) {
LAB_00677891:
        uVar7 = uVar5;
        if ((uVar1 - 0x106) + unaff_EBX[9] <= uVar9) {
          puVar11 = (undefined4 *)(unaff_EBX[0xc] + uVar1);
          puVar12 = (undefined4 *)unaff_EBX[0xc];
          for (uVar9 = uVar1 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
            *puVar12 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          }
          for (uVar9 = uVar1 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          }
          iVar10 = unaff_EBX[0x11];
          unaff_EBX[0x1a] = unaff_EBX[0x1a] - uVar1;
          unaff_EBX[0x19] = unaff_EBX[0x19] - uVar1;
          unaff_EBX[0x15] = unaff_EBX[0x15] - uVar1;
          puVar6 = (ushort *)(unaff_EBX[0xf] + iVar10 * 2);
          do {
            puVar6 = puVar6 + -1;
            iVar10 = iVar10 + -1;
            *puVar6 = ~-(ushort)(*puVar6 < uVar1) & *puVar6 - (short)uVar1;
          } while (iVar10 != 0);
          puVar6 = (ushort *)(unaff_EBX[0xe] + uVar1 * 2);
          uVar9 = uVar1;
          do {
            puVar6 = puVar6 + -1;
            uVar9 = uVar9 - 1;
            *puVar6 = ~-(ushort)(*puVar6 < uVar1) & *puVar6 - (short)uVar1;
          } while (uVar9 != 0);
          uVar7 = uVar5 + uVar1;
        }
      }
    }
    else {
      if (uVar5 != 0xffffffff) goto LAB_00677891;
      uVar7 = 0xfffffffe;
    }
    piVar2 = (int *)*unaff_EBX;
    if (piVar2[1] == 0) {
      return;
    }
    iVar10 = unaff_EBX[0x1b];
    iVar3 = unaff_EBX[0x19];
    uVar9 = piVar2[1];
    iVar4 = unaff_EBX[0xc];
    local_8 = uVar9;
    if (uVar7 < uVar9) {
      local_8 = uVar7;
    }
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      piVar2[1] = uVar9 - local_8;
      if (*(int *)(piVar2[7] + 0x18) == 0) {
        iVar8 = FUN_006a75a7(piVar2[0xc],*piVar2,local_8);
        piVar2[0xc] = iVar8;
      }
      puVar11 = (undefined4 *)*piVar2;
      puVar12 = (undefined4 *)(iVar10 + iVar3 + iVar4);
      for (uVar9 = local_8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar9 = local_8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      *piVar2 = *piVar2 + local_8;
      piVar2[2] = piVar2[2] + local_8;
    }
    unaff_EBX[0x1b] = unaff_EBX[0x1b] + local_8;
    if (2 < (uint)unaff_EBX[0x1b]) {
      uVar9 = (uint)*(byte *)(unaff_EBX[0x19] + unaff_EBX[0xc]);
      unaff_EBX[0x10] = uVar9;
      unaff_EBX[0x10] =
           (uVar9 << ((byte)unaff_EBX[0x14] & 0x1f) ^
           (uint)((byte *)(unaff_EBX[0x19] + unaff_EBX[0xc]))[1]) & unaff_EBX[0x13];
    }
    if (0x105 < (uint)unaff_EBX[0x1b]) {
      return;
    }
    if (*(int *)(*unaff_EBX + 4) == 0) {
      return;
    }
  } while( true );
}

