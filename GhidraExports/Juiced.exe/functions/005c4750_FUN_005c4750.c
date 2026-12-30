// FUN_005c4750 at 005c4750

void FUN_005c4750(void)

{
  ushort *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_EBX;
  short *psVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  
  uVar2 = unaff_EBX[9];
  do {
    uVar10 = unaff_EBX[0x19];
    uVar8 = (unaff_EBX[0xd] - uVar10) - unaff_EBX[0x1b];
    if (uVar8 == 0) {
      if ((uVar10 != 0) || (uVar9 = uVar2, unaff_EBX[0x1b] != 0)) {
LAB_005c478a:
        uVar9 = uVar8;
        if ((uVar2 - 0x106) + unaff_EBX[9] <= uVar10) {
          puVar12 = (undefined4 *)(unaff_EBX[0xc] + uVar2);
          puVar14 = (undefined4 *)unaff_EBX[0xc];
          for (uVar10 = uVar2 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *puVar14 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar14 = puVar14 + 1;
          }
          for (uVar10 = uVar2 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
            puVar12 = (undefined4 *)((int)puVar12 + 1);
            puVar14 = (undefined4 *)((int)puVar14 + 1);
          }
          iVar13 = unaff_EBX[0x11];
          unaff_EBX[0x1a] = unaff_EBX[0x1a] - uVar2;
          unaff_EBX[0x19] = unaff_EBX[0x19] - uVar2;
          unaff_EBX[0x15] = unaff_EBX[0x15] - uVar2;
          psVar11 = (short *)(unaff_EBX[0xf] + iVar13 * 2);
          do {
            puVar1 = (ushort *)(psVar11 + -1);
            psVar11 = psVar11 + -1;
            if (*puVar1 < uVar2) {
              sVar7 = 0;
            }
            else {
              sVar7 = *puVar1 - (short)uVar2;
            }
            iVar13 = iVar13 + -1;
            *psVar11 = sVar7;
          } while (iVar13 != 0);
          psVar11 = (short *)(unaff_EBX[0xe] + uVar2 * 2);
          uVar10 = uVar2;
          do {
            puVar1 = (ushort *)(psVar11 + -1);
            psVar11 = psVar11 + -1;
            if (*puVar1 < uVar2) {
              sVar7 = 0;
            }
            else {
              sVar7 = *puVar1 - (short)uVar2;
            }
            uVar10 = uVar10 - 1;
            *psVar11 = sVar7;
          } while (uVar10 != 0);
          uVar9 = uVar8 + uVar2;
        }
      }
    }
    else {
      if (uVar8 != 0xffffffff) goto LAB_005c478a;
      uVar9 = 0xfffffffe;
    }
    piVar3 = (int *)*unaff_EBX;
    if (piVar3[1] == 0) {
      return;
    }
    iVar13 = unaff_EBX[0x1b];
    iVar4 = unaff_EBX[0x19];
    uVar10 = piVar3[1];
    iVar5 = unaff_EBX[0xc];
    uVar8 = uVar10;
    if (uVar9 < uVar10) {
      uVar8 = uVar9;
    }
    if (uVar8 == 0) {
      uVar8 = 0;
    }
    else {
      piVar3[1] = uVar10 - uVar8;
      if (*(int *)(piVar3[7] + 0x18) == 0) {
        iVar6 = FUN_005c5e30(uVar8);
        piVar3[0xc] = iVar6;
      }
      puVar12 = (undefined4 *)*piVar3;
      puVar14 = (undefined4 *)(iVar13 + iVar4 + iVar5);
      for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar14 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      }
      for (uVar10 = uVar8 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined1 *)puVar14 = *(undefined1 *)puVar12;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      *piVar3 = *piVar3 + uVar8;
      piVar3[2] = piVar3[2] + uVar8;
    }
    unaff_EBX[0x1b] = unaff_EBX[0x1b] + uVar8;
    if (2 < (uint)unaff_EBX[0x1b]) {
      uVar10 = (uint)*(byte *)(unaff_EBX[0x19] + unaff_EBX[0xc]);
      unaff_EBX[0x10] = uVar10;
      unaff_EBX[0x10] =
           (uVar10 << ((byte)unaff_EBX[0x14] & 0x1f) ^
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

