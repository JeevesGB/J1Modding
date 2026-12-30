// FUN_0065b20d at 0065b20d

uint FUN_0065b20d(void)

{
  double dVar1;
  double dVar2;
  uint *puVar3;
  undefined8 *puVar4;
  double *pdVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int in_EAX;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar17;
  
  if (in_EAX == 0x20500000) {
    uVar14 = unaff_EBX[3];
    uVar17 = 0;
    *(uint *)(unaff_EBP + -8) = uVar14;
    *(undefined4 *)(unaff_EBP + -0x24) = 0;
    *(undefined4 *)(unaff_EBP + -0x34) = 0;
    if (uVar14 != 0) {
      while( true ) {
        *(undefined4 *)(unaff_EBP + -0x14) = 0xffffffff;
        *(undefined4 *)(unaff_EBP + -0x1c) = 0xffffffff;
        *(undefined4 *)(unaff_EBP + -0x30) = 0xffffffff;
        *(undefined4 *)(unaff_EBP + -0x2c) = 0xffffffff;
        puVar10 = (undefined4 *)(*(int *)(unaff_EBP + -0x10) + uVar17 * 4);
        *puVar10 = 0xffffffff;
        iVar12 = FUN_0064cbc4(*(undefined4 *)(unaff_EBX[4] + uVar17 * 4),puVar10,unaff_EBP + -0x14,
                              unaff_EBP + -0x1c,unaff_EBP + -0x30,unaff_EBP + -0x2c);
        if (iVar12 < 0) break;
        if ((*(int *)(unaff_EBP + -0x14) != -1) && (*(int *)(unaff_EBP + -0x1c) != -1)) {
          if (*(double *)
               (*(int *)(*(int *)(unaff_ESI + 0x14) + *(int *)(unaff_EBP + -0x14) * 4) + 0x20) <
              *(double *)
               (*(int *)(*(int *)(unaff_ESI + 0x14) + *(int *)(unaff_EBP + -0x1c) * 4) + 0x20)) {
            *(undefined4 *)(unaff_EBP + -0x14) = 0xffffffff;
          }
          else {
            *(undefined4 *)(unaff_EBP + -0x1c) = 0xffffffff;
          }
        }
        iVar12 = *(int *)(unaff_EBP + -0x2c);
        iVar15 = *(int *)(unaff_EBP + -0x30);
        if (iVar12 == -1) {
LAB_0065b2dd:
          if ((iVar15 == -1) && (*(int *)(unaff_EBP + -0x14) != -1)) {
            iVar12 = *(int *)(*(int *)(unaff_ESI + 0x14) + *(int *)(unaff_EBP + -0x14) * 4);
            iVar15 = 1;
            goto LAB_0065b34f;
          }
          if (((iVar12 != -1) || (iVar15 != -1)) || (*(int *)(unaff_EBP + -0x1c) == -1))
          goto LAB_0065b31c;
          *(undefined8 *)(*(int *)(unaff_EBP + -0xc) + uVar17 * 8) =
               *(undefined8 *)
                (*(int *)(*(int *)(unaff_ESI + 0x14) + *(int *)(unaff_EBP + -0x1c) * 4) + 0x20);
          iVar12 = 0x20300000;
          iVar15 = 0;
        }
        else {
          if (iVar15 != -1) {
            dVar1 = *(double *)(*(int *)(*(int *)(unaff_ESI + 0x14) + iVar12 * 4) + 0x20);
            dVar2 = *(double *)(*(int *)(*(int *)(unaff_ESI + 0x14) + iVar15 * 4) + 0x20);
            if (dVar1 < dVar2 == (dVar1 == dVar2)) {
              iVar12 = -1;
              *(undefined4 *)(unaff_EBP + -0x2c) = 0xffffffff;
            }
            else {
              iVar12 = *(int *)(unaff_EBP + -0x2c);
              iVar15 = -1;
              *(undefined4 *)(unaff_EBP + -0x30) = 0xffffffff;
            }
          }
          if (iVar12 == -1) goto LAB_0065b2dd;
LAB_0065b31c:
          if ((*(int *)(unaff_EBP + -0x14) != -1) || (*(int *)(unaff_EBP + -0x1c) != -1)) break;
          if (iVar15 == -1) {
            if (iVar12 == -1) break;
            iVar12 = *(int *)(*(int *)(unaff_ESI + 0x14) + iVar12 * 4);
            iVar15 = 0;
LAB_0065b34f:
            *(undefined8 *)(*(int *)(unaff_EBP + -0xc) + uVar17 * 8) =
                 *(undefined8 *)(iVar12 + 0x20);
            iVar12 = 0x20200000;
          }
          else {
            *(undefined8 *)(*(int *)(unaff_EBP + -0xc) + uVar17 * 8) =
                 *(undefined8 *)(*(int *)(*(int *)(unaff_ESI + 0x14) + iVar15 * 4) + 0x20);
            iVar12 = 0x20300000;
            iVar15 = 1;
          }
        }
        if (uVar17 == 0) {
          *(int *)(unaff_EBP + -0x24) = iVar12;
          *(int *)(unaff_EBP + -0x34) = iVar15;
        }
        else if ((iVar12 != *(int *)(unaff_EBP + -0x24)) || (iVar15 != *(int *)(unaff_EBP + -0x34)))
        break;
        uVar17 = uVar17 + 1;
        if (*(uint *)(unaff_EBP + -8) <= uVar17) break;
      }
    }
    uVar14 = *(uint *)(unaff_EBP + -8);
    if (uVar17 == uVar14) {
      if ((*(byte *)(unaff_ESI + 0x6c) & 0x80) == 0) {
        iVar12 = *(int *)(unaff_EBP + -0x34);
        *unaff_EBX = (*(uint *)(unaff_EBP + -0x24) ^ uVar14) & 0xfffff ^
                     *(uint *)(unaff_EBP + -0x24);
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
        if (uVar14 != 0) {
          uVar17 = unaff_EBX[2];
          iVar15 = (~-(uint)(iVar12 != 0) & uVar14) << 2;
          *(uint *)(unaff_EBP + -0x34) = (-(uint)(iVar12 != 0) & uVar14) << 2;
          do {
            *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + uVar17) =
                 *(undefined4 *)(*(int *)(unaff_EBP + -0x10) + *(int *)(unaff_EBP + -0x1c) * 4);
            uVar13 = FUN_0064b1ad(*(undefined4 *)(unaff_ESI + 0x78),0,0,
                                  *(undefined8 *)
                                   (*(int *)(unaff_EBP + -0xc) + *(int *)(unaff_EBP + -0x1c) * 8));
            *(undefined4 *)(iVar15 + unaff_EBX[2]) = uVar13;
            uVar17 = unaff_EBX[2];
            if (*(int *)(iVar15 + uVar17) == -1) goto LAB_0065b7c3;
            *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 1;
            *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 4;
            iVar15 = iVar15 + 4;
          } while (*(uint *)(unaff_EBP + -0x1c) < *(uint *)(unaff_EBP + -8));
        }
      }
      else {
        uVar14 = *(uint *)(unaff_EBP + -8) & 0xfffff;
        uVar13 = FUN_0064b20d(uVar14 | 0x10100000,*(undefined4 *)(unaff_EBP + -8),
                              *(undefined4 *)(unaff_EBP + -8));
        *(undefined4 *)(unaff_EBP + -0x40) = uVar13;
        uVar13 = FUN_0064b20d(uVar14 | 0x20400000,*(int *)(unaff_EBP + -8) * 2,
                              *(int *)(unaff_EBP + -8));
        *(undefined4 *)(unaff_EBP + -0x4c) = uVar13;
        iVar12 = FUN_0064b20d(uVar14 | 0x30000000,*(int *)(unaff_EBP + -8) * 3,
                              *(int *)(unaff_EBP + -8));
        if (((*(int *)(unaff_EBP + -0x40) == -1) || (*(int *)(unaff_EBP + -0x4c) == -1)) ||
           (iVar12 == -1)) goto LAB_0065b7c3;
        iVar15 = *(int *)(unaff_ESI + 0x18);
        uVar13 = *(undefined4 *)(iVar15 + *(int *)(unaff_EBP + -0x4c) * 4);
        uVar7 = *(undefined4 *)(iVar15 + iVar12 * 4);
        *(undefined4 *)(unaff_EBP + -0x1c) =
             *(undefined4 *)(iVar15 + *(int *)(unaff_EBP + -0x40) * 4);
        *(undefined4 *)(unaff_EBP + -0x14) = uVar13;
        *(undefined4 *)(unaff_EBP + -4) = uVar7;
        FUN_0064a428();
        FUN_0064a428();
        FUN_0064a428();
        iVar12 = *(int *)(unaff_EBP + -0x34);
        *(undefined4 *)(unaff_EBP + -0x34) = 0;
        if (iVar12 == 0) {
          if (*(int *)(unaff_EBP + -8) != 0) {
            do {
              iVar15 = *(int *)(unaff_EBP + -0x34) * 4;
              uVar13 = FUN_0064b1ad(*(undefined4 *)(unaff_ESI + 0x78),0,0,
                                    *(undefined8 *)
                                     (*(int *)(unaff_EBP + -0xc) + *(int *)(unaff_EBP + -0x34) * 8))
              ;
              iVar12 = *(int *)(unaff_EBP + -0x1c);
              *(undefined4 *)(iVar15 + *(int *)(iVar12 + 8)) = uVar13;
              *(undefined4 *)(iVar15 + *(int *)(*(int *)(unaff_EBP + -0x14) + 8)) =
                   *(undefined4 *)(iVar15 + *(int *)(unaff_EBP + -0x10));
              if (*(int *)(iVar15 + *(int *)(iVar12 + 8)) == -1) goto LAB_0065b7c3;
              *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 1;
            } while (*(uint *)(unaff_EBP + -0x34) < *(uint *)(unaff_EBP + -8));
          }
        }
        else if (*(int *)(unaff_EBP + -8) != 0) {
          do {
            iVar12 = *(int *)(unaff_EBP + -0x34);
            iVar15 = iVar12 * 4;
            *(undefined4 *)(iVar15 + *(int *)(*(int *)(unaff_EBP + -0x1c) + 8)) =
                 *(undefined4 *)(iVar15 + *(int *)(unaff_EBP + -0x10));
            uVar13 = FUN_0064b1ad(*(undefined4 *)(unaff_ESI + 0x78),0,0,
                                  *(undefined8 *)(*(int *)(unaff_EBP + -0xc) + iVar12 * 8));
            iVar12 = *(int *)(unaff_EBP + -0x14);
            *(undefined4 *)(iVar15 + *(int *)(iVar12 + 8)) = uVar13;
            if (*(int *)(iVar15 + *(int *)(iVar12 + 8)) == -1) goto LAB_0065b7c3;
            *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 1;
          } while (*(uint *)(unaff_EBP + -0x34) < *(uint *)(unaff_EBP + -8));
        }
        if (*(int *)(unaff_EBP + -0x38) == -1) {
          iVar12 = FUN_0064b1ad(*(undefined4 *)(unaff_ESI + 0x78),0,0,0x3ff0000000000000);
          *(int *)(unaff_EBP + -0x38) = iVar12;
          if (iVar12 == -1) goto LAB_0065b7c3;
        }
        if (*(int *)(unaff_EBP + -0x18) == -1) {
          iVar12 = FUN_0064b1ad(*(undefined4 *)(unaff_ESI + 0x78),0,0,0);
          *(int *)(unaff_EBP + -0x18) = iVar12;
          if (iVar12 == -1) goto LAB_0065b7c3;
        }
        iVar12 = *(int *)(unaff_EBP + -8);
        if (*(int *)(unaff_EBP + -0x24) == 0x20300000) {
          if (iVar12 != 0) {
            *(int *)(unaff_EBP + -0x30) = iVar12 << 3;
            *(int *)(unaff_EBP + -0x34) = iVar12 << 2;
            *(int *)(unaff_EBP + -0x40) = iVar12;
            do {
              iVar15 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
              iVar8 = *(int *)(unaff_EBP + -0x34);
              *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 4;
              *(undefined4 *)(iVar8 + iVar15) = *(undefined4 *)(unaff_EBP + -0x38);
              iVar8 = *(int *)(unaff_EBP + -0x30);
              iVar9 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
              *(int *)(unaff_EBP + -0x30) = *(int *)(unaff_EBP + -0x30) + 4;
              piVar11 = (int *)(unaff_EBP + -0x40);
              *piVar11 = *piVar11 + -1;
              iVar15 = *piVar11;
              *(undefined4 *)(iVar8 + iVar9) = *(undefined4 *)(unaff_EBP + -0x18);
            } while (iVar15 != 0);
          }
        }
        else if (iVar12 != 0) {
          *(int *)(unaff_EBP + -0x30) = iVar12 << 3;
          *(int *)(unaff_EBP + -0x34) = iVar12 << 2;
          *(int *)(unaff_EBP + -0x40) = iVar12;
          do {
            iVar15 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
            iVar8 = *(int *)(unaff_EBP + -0x34);
            *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 4;
            *(undefined4 *)(iVar8 + iVar15) = *(undefined4 *)(unaff_EBP + -0x18);
            iVar8 = *(int *)(unaff_EBP + -0x30);
            iVar9 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
            *(int *)(unaff_EBP + -0x30) = *(int *)(unaff_EBP + -0x30) + 4;
            piVar11 = (int *)(unaff_EBP + -0x40);
            *piVar11 = *piVar11 + -1;
            iVar15 = *piVar11;
            *(undefined4 *)(iVar8 + iVar9) = *(undefined4 *)(unaff_EBP + -0x38);
          } while (iVar15 != 0);
        }
        *(undefined4 *)(unaff_EBP + -0x34) = 0;
        if (iVar12 != 0) {
          *(int *)(unaff_EBP + -0x30) = iVar12 << 2;
          do {
            iVar15 = *(int *)(unaff_EBP + -0x34) * 4;
            uVar13 = FUN_0064b1ad(*(undefined4 *)(unaff_ESI + 0x88),0,0,0);
            *(undefined4 *)(iVar15 + *(int *)(*(int *)(unaff_EBP + -0x1c) + 0x10)) = uVar13;
            uVar13 = FUN_0064b1ad(*(undefined4 *)(unaff_ESI + 0x88),0,0,0);
            *(undefined4 *)(iVar15 + *(int *)(*(int *)(unaff_EBP + -0x14) + 0x10)) = uVar13;
            *(undefined4 *)(iVar15 + *(int *)(*(int *)(unaff_EBP + -4) + 0x10)) =
                 *(undefined4 *)(iVar15 + unaff_EBX[4]);
            iVar12 = *(int *)(iVar15 + *(int *)(*(int *)(unaff_EBP + -0x1c) + 0x10));
            if ((iVar12 == -1) ||
               (*(int *)(iVar15 + *(int *)(*(int *)(unaff_EBP + -0x14) + 0x10)) == -1))
            goto LAB_0065b7c3;
            iVar8 = *(int *)(*(int *)(unaff_EBP + -0x14) + 8);
            iVar9 = *(int *)(unaff_EBP + -0x30);
            *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 1;
            *(int *)(unaff_EBP + -0x30) = *(int *)(unaff_EBP + -0x30) + 4;
            *(int *)(iVar9 + iVar8) = iVar12;
            *(undefined4 *)(iVar15 + *(int *)(*(int *)(unaff_EBP + -4) + 8)) =
                 *(undefined4 *)(iVar15 + *(int *)(*(int *)(unaff_EBP + -0x14) + 0x10));
          } while (*(uint *)(unaff_EBP + -0x34) < *(uint *)(unaff_EBP + -8));
        }
        uVar14 = *(uint *)(unaff_EBP + -0x28);
        uVar17 = *(int *)(unaff_ESI + 0xc) - 3;
        while (uVar14 < uVar17) {
          iVar12 = *(int *)(unaff_ESI + 0x18);
          *(uint *)(unaff_EBP + -0x4c) = uVar17 - 1;
          iVar15 = (uVar17 - 1) * 4;
          *(undefined4 *)(iVar12 + 0xc + iVar15) = *(undefined4 *)(iVar12 + iVar15);
          uVar17 = *(uint *)(unaff_EBP + -0x4c);
        }
        *(undefined4 *)(*(int *)(unaff_ESI + 0x18) + 4 + uVar14 * 4) =
             *(undefined4 *)(unaff_EBP + -0x1c);
        *(undefined4 *)(*(int *)(unaff_ESI + 0x18) + 8 + uVar14 * 4) =
             *(undefined4 *)(unaff_EBP + -0x14);
        *(undefined4 *)(*(int *)(unaff_ESI + 0x18) + 0xc + uVar14 * 4) =
             *(undefined4 *)(unaff_EBP + -4);
        *unaff_EBX = 0;
      }
      *(undefined4 *)(unaff_EBP + -4) = 1;
    }
  }
  do {
    if (*(int *)(unaff_EBP + -0x28) == 0) {
      if ((*(int *)(unaff_EBP + -4) != 0) ||
         (((uVar14 = FUN_00650cc5(), -1 < (int)uVar14 && (uVar14 = FUN_0064bcae(), -1 < (int)uVar14)
           ) && (uVar14 = FUN_00652326(), -1 < (int)uVar14)))) {
        uVar14 = (uint)(*(int *)(unaff_EBP + -4) == 0);
      }
      goto LAB_0065b7aa;
    }
    *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + -1;
    puVar3 = *(uint **)(*(int *)(unaff_ESI + 0x18) + *(int *)(unaff_EBP + -0x28) * 4);
    uVar14 = puVar3[3];
    *(uint *)(unaff_EBP + -0x30) = uVar14;
  } while ((uVar14 != 0) &&
          ((**(byte **)(*(int *)(unaff_ESI + 0x14) + *(int *)puVar3[4] * 4) & 0x40) != 0));
  if (((*puVar3 & 0xfff00000) != 0x20400000) && ((*puVar3 & 0xfff00000) != 0x20500000))
  goto LAB_0065b206;
  if (*(uint *)(unaff_EBP + -0x20) < uVar14) {
    *(uint *)(unaff_EBP + -0x20) = uVar14;
    if (uVar14 < 0x11) {
      *(undefined4 *)(unaff_EBP + -0x20) = 0x10;
    }
    FUN_004eead0();
    iVar12 = FUN_004eea60(*(int *)(unaff_EBP + -0x20) << 2);
    *(int *)(unaff_EBP + -0x10) = iVar12;
    if (iVar12 == 0) goto LAB_0065b7c3;
    FUN_004eead0();
    iVar12 = FUN_004eea60(*(int *)(unaff_EBP + -0x20) << 3);
    *(int *)(unaff_EBP + -0xc) = iVar12;
    if (iVar12 == 0) goto LAB_0065b7c3;
  }
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (uVar14 != 0) {
    *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x10);
    *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0xc);
    do {
      puVar4 = *(undefined8 **)(unaff_EBP + -0x34);
      puVar10 = *(undefined4 **)(unaff_EBP + -0x24);
      *puVar10 = 0xffffffff;
      *puVar4 = 0x3ff0000000000000;
      iVar12 = FUN_0064c93a(*(undefined4 *)(puVar3[4] + *(int *)(unaff_EBP + -0x14) * 4),puVar10,
                            puVar4);
      if ((iVar12 < 0) ||
         (**(int **)(unaff_EBP + -0x24) == *(int *)(puVar3[4] + *(int *)(unaff_EBP + -0x14) * 4)))
      break;
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
      *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 8;
      *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 4;
    } while (*(uint *)(unaff_EBP + -0x14) < uVar14);
  }
  if (*(uint *)(unaff_EBP + -0x14) != uVar14) goto LAB_0065b206;
  pdVar5 = *(double **)(unaff_EBP + -0xc);
  uVar17 = 0;
  *(undefined4 *)(unaff_EBP + -0x3c) = 1;
  *(undefined4 *)(unaff_EBP + -0x40) = 1;
  if (uVar14 == 0) {
LAB_0065af28:
    if (*pdVar5 == 2.0) {
      uVar17 = uVar14 & 0xfffff | 0x20400000;
      if (*puVar3 != uVar17) {
        *puVar3 = uVar17;
        uVar17 = puVar3[1];
        *(undefined4 *)(unaff_EBP + -4) = 1;
        *(uint *)(unaff_EBP + -0x1c) = uVar14 * 2;
        if (uVar17 < uVar14 * 2) {
          puVar10 = (undefined4 *)FUN_0064a86f();
          puVar3[2] = (uint)puVar10;
          if (puVar10 == (undefined4 *)0x0) goto LAB_0065b7c3;
          uVar14 = *(uint *)(unaff_EBP + -0x1c);
          puVar3[1] = uVar14;
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *puVar10 = 0xffffffff;
            puVar10 = puVar10 + 1;
          }
          uVar14 = *(uint *)(unaff_EBP + -0x30);
        }
      }
      *(undefined4 *)(unaff_EBP + -0x24) = 0;
      if (uVar14 != 0) {
        *(uint *)(unaff_EBP + -0x34) = uVar14 << 2;
        do {
          iVar12 = *(int *)(unaff_EBP + -0x24) * 4;
          piVar16 = (int *)(*(int *)(unaff_EBP + -0x10) + iVar12);
          piVar11 = (int *)(puVar3[2] + iVar12);
          iVar12 = *piVar16;
          if (*piVar11 != iVar12) {
            *piVar11 = iVar12;
            *(undefined4 *)(unaff_EBP + -4) = 1;
          }
          iVar12 = *piVar16;
          piVar11 = (int *)(puVar3[2] + *(int *)(unaff_EBP + -0x34));
          if (*piVar11 != iVar12) {
            *piVar11 = iVar12;
            *(undefined4 *)(unaff_EBP + -4) = 1;
          }
          *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
          *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 4;
        } while (*(uint *)(unaff_EBP + -0x24) < uVar14);
      }
      goto LAB_0065b206;
    }
    if (*pdVar5 == 1.0) {
      *(undefined4 *)(unaff_EBP + -0x24) = 0;
      *puVar3 = uVar14 & 0xfffff | 0x10000000;
      puVar3[1] = uVar14;
      if (uVar14 != 0) {
        do {
          uVar17 = puVar3[2];
          iVar12 = *(int *)(unaff_EBP + -0x24) * 4;
          *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
          uVar6 = *(uint *)(unaff_EBP + -0x24);
          *(undefined4 *)(iVar12 + uVar17) = *(undefined4 *)(iVar12 + *(int *)(unaff_EBP + -0x10));
        } while (uVar6 < uVar14);
      }
    }
    else {
      if (*pdVar5 != 0.0) {
        if (*pdVar5 == -1.0) {
          uVar17 = uVar14 & 0xfffff | 0x10100000;
          if (*puVar3 != uVar17) {
            *puVar3 = uVar17;
            puVar3[1] = uVar14;
            *(undefined4 *)(unaff_EBP + -4) = 1;
          }
          *(undefined4 *)(unaff_EBP + -0x24) = 0;
          if (uVar14 != 0) {
            do {
              iVar12 = *(int *)(unaff_EBP + -0x24) * 4;
              piVar11 = (int *)(puVar3[2] + iVar12);
              iVar12 = *(int *)(iVar12 + *(int *)(unaff_EBP + -0x10));
              if (*piVar11 != iVar12) {
                *piVar11 = iVar12;
                *(undefined4 *)(unaff_EBP + -4) = 1;
              }
              *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 1;
            } while (*(uint *)(unaff_EBP + -0x24) < uVar14);
          }
          goto LAB_0065b206;
        }
        goto LAB_0065b0f0;
      }
      iVar12 = *(int *)(unaff_EBP + -0x18);
      *puVar3 = uVar14 & 0xfffff | 0x10000000;
      puVar3[1] = uVar14;
      if (iVar12 == -1) {
        iVar12 = FUN_0064b1ad(*(undefined4 *)(unaff_ESI + 0x78),0,0,0);
        *(int *)(unaff_EBP + -0x18) = iVar12;
        if (iVar12 == -1) goto LAB_0065b7c3;
      }
      uVar17 = 0;
      if (uVar14 != 0) {
        do {
          *(undefined4 *)(puVar3[2] + uVar17 * 4) = *(undefined4 *)(unaff_EBP + -0x18);
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar14);
      }
    }
    *(undefined4 *)(unaff_EBP + -4) = 1;
  }
  else {
    do {
      if ((uVar17 != 0) && (pdVar5[uVar17] != pdVar5[uVar17 - 1])) {
        *(undefined4 *)(unaff_EBP + -0x40) = 0;
      }
      if ((pdVar5[uVar17] < -1.0) || (1.0 < pdVar5[uVar17])) {
        *(undefined4 *)(unaff_EBP + -0x3c) = 0;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar14);
    if (*(int *)(unaff_EBP + -0x40) != 0) goto LAB_0065af28;
LAB_0065b0f0:
    if (((*(byte *)(unaff_ESI + 0x6e) & 0x10) == 0) || (*(int *)(unaff_EBP + -0x3c) != 0)) {
      uVar17 = uVar14 & 0xfffff | 0x20500000;
      if (*puVar3 != uVar17) {
        *puVar3 = uVar17;
        uVar17 = puVar3[1];
        *(undefined4 *)(unaff_EBP + -4) = 1;
        *(uint *)(unaff_EBP + -0x1c) = uVar14 * 2;
        if (uVar17 < uVar14 * 2) {
          puVar10 = (undefined4 *)FUN_0064a86f();
          puVar3[2] = (uint)puVar10;
          if (puVar10 == (undefined4 *)0x0) {
LAB_0065b7c3:
            uVar14 = 0x8007000e;
LAB_0065b7aa:
            FUN_004eead0();
            FUN_004eead0(*(undefined4 *)(unaff_EBP + -0xc));
            return uVar14;
          }
          uVar14 = *(uint *)(unaff_EBP + -0x1c);
          puVar3[1] = uVar14;
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *puVar10 = 0xffffffff;
            puVar10 = puVar10 + 1;
          }
          uVar14 = *(uint *)(unaff_EBP + -0x30);
        }
      }
      *(undefined4 *)(unaff_EBP + -0x14) = 0;
      if (uVar14 != 0) {
        *(uint *)(unaff_EBP + -0x24) = uVar14 << 2;
        do {
          iVar12 = *(int *)(unaff_EBP + -0x14) * 4;
          piVar11 = (int *)(puVar3[2] + iVar12);
          iVar12 = *(int *)(iVar12 + *(int *)(unaff_EBP + -0x10));
          if (*piVar11 != iVar12) {
            *piVar11 = iVar12;
            *(undefined4 *)(unaff_EBP + -4) = 1;
          }
          iVar12 = *(int *)(*(int *)(unaff_EBP + -0x24) + puVar3[2]);
          if (iVar12 == -1) {
            iVar12 = 0;
          }
          else {
            iVar12 = *(int *)(*(int *)(unaff_ESI + 0x14) + iVar12 * 4);
          }
          if ((((iVar12 == 0) ||
               ((*(byte *)(*(int *)(*(int *)(unaff_ESI + 0x10) + *(int *)(iVar12 + 4) * 4) + 5) & 1)
                == 0)) || (*(int *)(iVar12 + 8) != -1)) ||
             (*(double *)(iVar12 + 0x20) !=
              *(double *)(*(int *)(unaff_EBP + -0xc) + *(int *)(unaff_EBP + -0x14) * 8))) {
            uVar13 = FUN_0064b1ad(*(undefined4 *)(unaff_ESI + 0x78),0,0,
                                  *(undefined8 *)
                                   (*(int *)(unaff_EBP + -0xc) + *(int *)(unaff_EBP + -0x14) * 8));
            iVar12 = *(int *)(unaff_EBP + -0x24);
            *(undefined4 *)(iVar12 + puVar3[2]) = uVar13;
            if (*(int *)(iVar12 + puVar3[2]) == -1) goto LAB_0065b7c3;
            *(undefined4 *)(unaff_EBP + -4) = 1;
          }
          *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
          *(int *)(unaff_EBP + -0x24) = *(int *)(unaff_EBP + -0x24) + 4;
        } while (*(uint *)(unaff_EBP + -0x14) < uVar14);
      }
    }
  }
LAB_0065b206:
  uVar14 = FUN_0041a16d();
  return uVar14;
}

