// FUN_0069f7f0 at 0069f7f0

void __fastcall FUN_0069f7f0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  undefined7 uVar6;
  undefined7 uVar7;
  uint3 uVar8;
  uint3 uVar9;
  int iVar10;
  int *in_EAX;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ushort uVar19;
  short sVar20;
  short sVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  byte bVar29;
  byte bVar31;
  short sVar30;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  ushort uVar37;
  short sVar38;
  ushort uVar39;
  byte bVar43;
  byte bVar45;
  short sVar44;
  short sVar46;
  byte bVar47;
  byte bVar48;
  short sVar49;
  byte bVar50;
  byte bVar51;
  undefined4 uVar25;
  undefined6 uVar26;
  ulonglong uVar27;
  byte bVar28;
  ulonglong uVar40;
  undefined8 uVar41;
  byte bVar42;
  
  iVar3 = *in_EAX;
  iVar4 = *(int *)(param_2 + 0x28);
  iVar14 = 0;
  if (0 < *(int *)(param_3 + 0x13c)) {
    do {
      puVar13 = (undefined8 *)*param_4;
      puVar15 = (undefined8 *)param_4[-1];
      puVar16 = (undefined8 *)param_4[1];
      puVar17 = *(undefined8 **)(iVar3 + iVar14 * 4);
      puVar18 = *(undefined8 **)(iVar3 + 4 + iVar14 * 4);
      puVar12 = (undefined8 *)((int)puVar17 + iVar4 * 4);
      iVar14 = iVar14 + 2;
      uVar1 = *puVar13;
      uVar2 = *puVar15;
      bVar31 = (byte)((ulonglong)uVar1 >> 0x18);
      uVar22 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
      bVar29 = (byte)((ulonglong)uVar1 >> 0x10);
      uVar8 = CONCAT21(uVar22,bVar29);
      bVar28 = (byte)((ulonglong)uVar1 >> 8);
      uVar19 = (ushort)uVar1;
      uVar6 = CONCAT43((int)(((uint7)uVar8 << 0x20) >> 0x18),CONCAT12(bVar28,uVar19));
      uVar27 = (ulonglong)CONCAT52((int5)((uint7)uVar6 >> 0x10),uVar19) & 0xffffffffffff00ff;
      sVar20 = (uVar19 & 0xff) * 0xc;
      bVar45 = (byte)((ulonglong)uVar2 >> 0x18);
      uVar23 = (ushort)(((uint7)bVar45 << 0x30) >> 0x28);
      bVar43 = (byte)((ulonglong)uVar2 >> 0x10);
      uVar9 = CONCAT21(uVar23,bVar43);
      bVar42 = (byte)((ulonglong)uVar2 >> 8);
      uVar37 = (ushort)uVar2;
      uVar7 = CONCAT43((int)(((uint7)uVar9 << 0x20) >> 0x18),CONCAT12(bVar42,uVar37));
      uVar40 = (ulonglong)CONCAT52((int5)((uint7)uVar7 >> 0x10),uVar37) & 0xffffffffffff00ff;
      sVar34 = (short)uVar27 * 3 + (short)((uint7)uVar6 >> 0x10) * 9;
      sVar35 = (short)(uVar27 >> 0x10) * 3 + (short)uVar8 * 9;
      sVar36 = (short)(uVar27 >> 0x20) * 3 + (uVar22 >> 8) * 9;
      *puVar12 = CONCAT26(sVar36,CONCAT24(sVar35,CONCAT22(sVar34,sVar20)));
      uVar22 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
      uVar5 = (ushort)(((uint7)(byte)((ulonglong)uVar1 >> 0x20) << 0x30) >> 0x28);
      uVar24 = (ushort)(((uint7)bVar45 << 0x30) >> 0x28);
      uVar39 = (ushort)(((uint7)(byte)((ulonglong)uVar2 >> 0x20) << 0x30) >> 0x28);
      sVar38 = (uVar37 & 0xff) * 3;
      sVar44 = (ushort)bVar42 * 3;
      sVar46 = (short)CONCAT21(uVar24,bVar43) * 3;
      sVar49 = (uVar24 >> 8) * 3;
      uVar41 = CONCAT26(sVar49,CONCAT24(sVar46,CONCAT22(sVar44,sVar38)));
      sVar21 = (uVar19 & 0xff) * 9 + ((ushort)((ulonglong)uVar1 >> 8) & 0xff) * 3;
      sVar30 = (ushort)bVar28 * 9 + (ushort)bVar29 * 3;
      sVar32 = (short)CONCAT21(uVar22,bVar29) * 9 + (short)CONCAT21(uVar5,bVar31) * 3;
      sVar33 = (uVar22 >> 8) * 9 + (uVar5 >> 8) * 3;
      puVar12[1] = CONCAT26(sVar33,CONCAT24(sVar32,CONCAT22(sVar30,sVar21)));
      uVar22 = (ushort)(sVar21 + ((ushort)((ulonglong)uVar2 >> 8) & 0xff) + 7 + sVar38) >> 4;
      uVar25 = CONCAT22((ushort)(sVar30 + (ushort)bVar43 + 7 + sVar44) >> 4,uVar22);
      uVar26 = CONCAT24((ushort)(sVar32 + (short)CONCAT21(uVar39,bVar45) + 7 + sVar46) >> 4,uVar25);
      *puVar17 = CONCAT26(((ushort)(sVar36 + (short)(uVar40 >> 0x20) + (uVar23 >> 8) * 3 + 8) >> 4)
                          + (short)(CONCAT26((ushort)(sVar33 + (uVar39 >> 8) + 7 + sVar49) >> 4,
                                             uVar26) >> 0x28),
                          CONCAT24(((ushort)(sVar35 + (short)(uVar40 >> 0x10) + (short)uVar9 * 3 +
                                            8U) >> 4) + (short)((uint6)uVar26 >> 0x18),
                                   CONCAT22(((ushort)(sVar34 + (short)uVar40 +
                                                               (short)((uint7)uVar7 >> 0x10) * 3 +
                                                     8U) >> 4) + (short)((uint)uVar25 >> 8),
                                            ((ushort)(sVar20 + (uVar37 & 0xff) * 4 + 8) >> 4) +
                                            uVar22 * 0x100)));
      puVar17 = puVar17 + 1;
      puVar11 = puVar12 + 2;
      iVar10 = iVar4;
      while( true ) {
        iVar10 = iVar10 + -8;
        bVar43 = (byte)((ulonglong)uVar1 >> 0x18);
        bVar28 = (byte)((ulonglong)uVar1 >> 0x20);
        bVar29 = (byte)((ulonglong)uVar1 >> 0x28);
        bVar31 = (byte)((ulonglong)uVar1 >> 0x30);
        bVar42 = (byte)((ulonglong)uVar1 >> 0x38);
        bVar51 = (byte)((ulonglong)uVar2 >> 0x18);
        bVar45 = (byte)((ulonglong)uVar2 >> 0x20);
        bVar47 = (byte)((ulonglong)uVar2 >> 0x28);
        bVar48 = (byte)((ulonglong)uVar2 >> 0x30);
        bVar50 = (byte)((ulonglong)uVar2 >> 0x38);
        if (iVar10 < 1) break;
        sVar33 = (ushort)bVar43 * 3 + (ushort)bVar28 * 9;
        sVar34 = (ushort)bVar28 * 3 + (ushort)bVar29 * 9;
        sVar35 = (ushort)bVar29 * 3 + (ushort)bVar31 * 9;
        sVar36 = (ushort)bVar31 * 3 + (ushort)bVar42 * 9;
        *puVar11 = CONCAT26(sVar36,CONCAT24(sVar35,CONCAT22(sVar34,sVar33)));
        uVar1 = puVar13[1];
        uVar2 = puVar15[1];
        sVar20 = (ushort)bVar28 * 9 + (ushort)bVar29 * 3;
        sVar21 = (ushort)bVar29 * 9 + (ushort)bVar31 * 3;
        sVar30 = (ushort)bVar31 * 9 + (ushort)bVar42 * 3;
        sVar32 = (ushort)bVar42 * 9 + (ushort)(byte)uVar1 * 3;
        puVar11[1] = CONCAT26(sVar32,CONCAT24(sVar30,CONCAT22(sVar21,sVar20)));
        uVar22 = (ushort)(sVar20 + bVar47 + 7 + (ushort)bVar45 * 3) >> 4;
        uVar25 = CONCAT22((ushort)(sVar21 + bVar48 + 7 + (ushort)bVar47 * 3) >> 4,uVar22);
        uVar26 = CONCAT24((ushort)(sVar30 + bVar50 + 7 + (ushort)bVar48 * 3) >> 4,uVar25);
        *puVar17 = CONCAT26(((ushort)(sVar36 + 8 + (ushort)bVar48 + (ushort)bVar50 * 3) >> 4) +
                            (short)(CONCAT26((ushort)(sVar32 + (byte)uVar2 + 7 + (ushort)bVar50 * 3)
                                             >> 4,uVar26) >> 0x28),
                            CONCAT24(((ushort)(sVar35 + 8 + (ushort)bVar47 + (ushort)bVar48 * 3) >>
                                     4) + (short)((uint6)uVar26 >> 0x18),
                                     CONCAT22(((ushort)(sVar34 + 8 +
                                                       (ushort)bVar45 + (ushort)bVar47 * 3) >> 4) +
                                              (short)((uint)uVar25 >> 8),
                                              ((ushort)(sVar33 + 8 +
                                                       (ushort)bVar51 + (ushort)bVar45 * 3) >> 4) +
                                              uVar22 * 0x100)));
        bVar29 = (byte)((ulonglong)uVar1 >> 0x18);
        uVar22 = (ushort)(((uint7)bVar29 << 0x30) >> 0x28);
        bVar28 = (byte)((ulonglong)uVar1 >> 0x10);
        uVar8 = CONCAT21(uVar22,bVar28);
        uVar23 = (ushort)uVar1;
        uVar6 = CONCAT43((int)(((uint7)uVar8 << 0x20) >> 0x18),
                         CONCAT12((char)((ulonglong)uVar1 >> 8),uVar23));
        uVar27 = (ulonglong)CONCAT52((int5)((uint7)uVar6 >> 0x10),uVar23) & 0xffffffffffff00ff;
        sVar20 = (uVar23 & 0xff) * 9;
        sVar21 = (short)((uint7)uVar6 >> 0x10) * 9;
        sVar30 = (short)uVar8 * 9;
        sVar32 = (uVar22 >> 8) * 9;
        bVar43 = (byte)((ulonglong)uVar2 >> 0x18);
        uVar22 = (ushort)(((uint7)bVar43 << 0x30) >> 0x28);
        bVar31 = (byte)((ulonglong)uVar2 >> 0x10);
        uVar8 = CONCAT21(uVar22,bVar31);
        uVar23 = (ushort)uVar2;
        uVar6 = CONCAT43((int)(((uint7)uVar8 << 0x20) >> 0x18),
                         CONCAT12((char)((ulonglong)uVar2 >> 8),uVar23));
        uVar40 = (ulonglong)CONCAT52((int5)((uint7)uVar6 >> 0x10),uVar23) & 0xffffffffffff00ff;
        sVar38 = (uVar23 & 0xff) * 3;
        sVar44 = (short)((uint7)uVar6 >> 0x10) * 3;
        sVar46 = (short)uVar8 * 3;
        sVar49 = (uVar22 >> 8) * 3;
        uVar41 = CONCAT26(sVar49,CONCAT24(sVar46,CONCAT22(sVar44,sVar38)));
        sVar33 = (ushort)bVar42 * 3 + sVar20;
        sVar34 = (short)uVar27 * 3 + sVar21;
        sVar35 = (short)(uVar27 >> 0x10) * 3 + sVar30;
        sVar36 = (short)(uVar27 >> 0x20) * 3 + sVar32;
        puVar11[2] = CONCAT26(sVar36,CONCAT24(sVar35,CONCAT22(sVar34,sVar33)));
        uVar22 = (ushort)(((uint7)(byte)((ulonglong)uVar1 >> 0x20) << 0x30) >> 0x28);
        uVar23 = (ushort)(((uint7)(byte)((ulonglong)uVar2 >> 0x20) << 0x30) >> 0x28);
        sVar20 = sVar20 + ((ushort)((ulonglong)uVar1 >> 8) & 0xff) * 3;
        sVar21 = sVar21 + (ushort)bVar28 * 3;
        sVar30 = sVar30 + (short)CONCAT21(uVar22,bVar29) * 3;
        sVar32 = sVar32 + (uVar22 >> 8) * 3;
        puVar11[3] = CONCAT26(sVar32,CONCAT24(sVar30,CONCAT22(sVar21,sVar20)));
        uVar22 = (ushort)(sVar20 + ((ushort)((ulonglong)uVar2 >> 8) & 0xff) + 7 + sVar38) >> 4;
        uVar25 = CONCAT22((ushort)(sVar21 + (ushort)bVar31 + 7 + sVar44) >> 4,uVar22);
        uVar26 = CONCAT24((ushort)(sVar30 + (short)CONCAT21(uVar23,bVar43) + 7 + sVar46) >> 4,uVar25
                         );
        puVar17[1] = CONCAT26(((ushort)(sVar36 + 8 + (short)(uVar40 >> 0x20) + sVar49) >> 4) +
                              (short)(CONCAT26((ushort)(sVar32 + (uVar23 >> 8) + 7 + sVar49) >> 4,
                                               uVar26) >> 0x28),
                              CONCAT24(((ushort)(sVar35 + 8 + (short)(uVar40 >> 0x10) + sVar46) >> 4
                                       ) + (short)((uint6)uVar26 >> 0x18),
                                       CONCAT22(((ushort)(sVar34 + 8 + (short)uVar40 + sVar44) >> 4)
                                                + (short)((uint)uVar25 >> 8),
                                                ((ushort)(sVar33 + 8 + (ushort)bVar50 + sVar38) >> 4
                                                ) + uVar22 * 0x100)));
        puVar17 = puVar17 + 2;
        puVar13 = puVar13 + 1;
        puVar15 = puVar15 + 1;
        puVar11 = puVar11 + 4;
      }
      sVar33 = (ushort)bVar43 * 3 + (ushort)bVar28 * 9;
      sVar34 = (ushort)bVar28 * 3 + (ushort)bVar29 * 9;
      sVar35 = (ushort)bVar29 * 3 + (ushort)bVar31 * 9;
      sVar36 = (ushort)bVar31 * 3 + (ushort)bVar42 * 9;
      *puVar11 = CONCAT26(sVar36,CONCAT24(sVar35,CONCAT22(sVar34,sVar33)));
      sVar38 = (short)((ulonglong)uVar41 >> 0x10);
      sVar44 = (short)((ulonglong)uVar41 >> 0x20);
      sVar46 = (short)((ulonglong)uVar41 >> 0x30);
      sVar20 = (ushort)bVar28 * 9 + (ushort)bVar29 * 3;
      sVar21 = (ushort)bVar29 * 9 + (ushort)bVar31 * 3;
      sVar30 = (ushort)bVar31 * 9 + (ushort)bVar42 * 3;
      sVar32 = (ushort)bVar42 * 9 + (ushort)bVar42 * 3;
      puVar11[1] = CONCAT26(sVar32,CONCAT24(sVar30,CONCAT22(sVar21,sVar20)));
      uVar22 = (ushort)(sVar20 + bVar47 + 7 + (short)uVar41) >> 4;
      uVar25 = CONCAT22((ushort)(sVar21 + bVar48 + 7 + sVar38) >> 4,uVar22);
      uVar26 = CONCAT24((ushort)(sVar30 + bVar50 + 7 + sVar44) >> 4,uVar25);
      *puVar17 = CONCAT26(((ushort)(sVar36 + 8 + (ushort)bVar48 + sVar46) >> 4) +
                          (short)(CONCAT26((ushort)(sVar32 + bVar50 + 7 + sVar46) >> 4,uVar26) >>
                                 0x28),
                          CONCAT24(((ushort)(sVar35 + 8 + (ushort)bVar47 + sVar44) >> 4) +
                                   (short)((uint6)uVar26 >> 0x18),
                                   CONCAT22(((ushort)(sVar34 + 8 + (ushort)bVar45 + sVar38) >> 4) +
                                            (short)((uint)uVar25 >> 8),
                                            ((ushort)(sVar33 + 8 + (ushort)bVar51 + (short)uVar41)
                                            >> 4) + uVar22 * 0x100)));
      uVar1 = *puVar16;
      bVar31 = (byte)((ulonglong)uVar1 >> 0x18);
      uVar22 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
      bVar29 = (byte)((ulonglong)uVar1 >> 0x10);
      uVar8 = CONCAT21(uVar22,bVar29);
      bVar28 = (byte)((ulonglong)uVar1 >> 8);
      uVar39 = (ushort)uVar1;
      uVar6 = CONCAT43((int)(((uint7)uVar8 << 0x20) >> 0x18),CONCAT12(bVar28,uVar39));
      uVar27 = (ulonglong)CONCAT52((int5)((uint7)uVar6 >> 0x10),uVar39) & 0xffffffffffff00ff;
      uVar2 = *puVar12;
      uVar23 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
      uVar5 = (ushort)(((uint7)(byte)((ulonglong)uVar1 >> 0x20) << 0x30) >> 0x28);
      uVar41 = puVar12[1];
      uVar24 = (ushort)((short)uVar41 + ((ushort)((ulonglong)uVar1 >> 8) & 0xff) + 7 +
                       (uVar39 & 0xff) * 3) >> 4;
      uVar25 = CONCAT22((ushort)((short)((ulonglong)uVar41 >> 0x10) + (ushort)bVar29 + 7 +
                                (ushort)bVar28 * 3) >> 4,uVar24);
      uVar26 = CONCAT24((ushort)((short)((ulonglong)uVar41 >> 0x20) + (short)CONCAT21(uVar5,bVar31)
                                 + 7 + (short)CONCAT21(uVar23,bVar29) * 3) >> 4,uVar25);
      *puVar18 = CONCAT26(((ushort)((short)((ulonglong)uVar2 >> 0x30) +
                                    (short)(uVar27 >> 0x20) + (uVar22 >> 8) * 3 + 8) >> 4) +
                          (short)(CONCAT26((ushort)((short)((ulonglong)uVar41 >> 0x30) +
                                                    (uVar5 >> 8) + 7 + (uVar23 >> 8) * 3) >> 4,
                                           uVar26) >> 0x28),
                          CONCAT24(((ushort)((short)((ulonglong)uVar2 >> 0x20) +
                                             (short)(uVar27 >> 0x10) + (short)uVar8 * 3 + 8U) >> 4)
                                   + (short)((uint6)uVar26 >> 0x18),
                                   CONCAT22(((ushort)((short)((ulonglong)uVar2 >> 0x10) +
                                                      (short)uVar27 +
                                                      (short)((uint7)uVar6 >> 0x10) * 3 + 8U) >> 4)
                                            + (short)((uint)uVar25 >> 8),
                                            ((ushort)((short)uVar2 + (uVar39 & 0xff) * 4 + 8) >> 4)
                                            + uVar24 * 0x100)));
      puVar18 = puVar18 + 1;
      puVar12 = puVar12 + 2;
      iVar10 = iVar4;
      while( true ) {
        iVar10 = iVar10 + -8;
        bVar43 = (byte)((ulonglong)uVar1 >> 0x18);
        bVar28 = (byte)((ulonglong)uVar1 >> 0x20);
        bVar29 = (byte)((ulonglong)uVar1 >> 0x28);
        bVar31 = (byte)((ulonglong)uVar1 >> 0x30);
        bVar42 = (byte)((ulonglong)uVar1 >> 0x38);
        if (iVar10 < 1) break;
        uVar2 = *puVar12;
        uVar1 = puVar16[1];
        uVar41 = puVar12[1];
        uVar22 = (ushort)((short)uVar41 + bVar29 + 7 + (ushort)bVar28 * 3) >> 4;
        uVar25 = CONCAT22((ushort)((short)((ulonglong)uVar41 >> 0x10) + bVar31 + 7 +
                                  (ushort)bVar29 * 3) >> 4,uVar22);
        uVar26 = CONCAT24((ushort)((short)((ulonglong)uVar41 >> 0x20) + bVar42 + 7 +
                                  (ushort)bVar31 * 3) >> 4,uVar25);
        *puVar18 = CONCAT26(((ushort)((short)((ulonglong)uVar2 >> 0x30) + 8 +
                                     (ushort)bVar31 + (ushort)bVar42 * 3) >> 4) +
                            (short)(CONCAT26((ushort)((short)((ulonglong)uVar41 >> 0x30) +
                                                      (byte)uVar1 + 7 + (ushort)bVar42 * 3) >> 4,
                                             uVar26) >> 0x28),
                            CONCAT24(((ushort)((short)((ulonglong)uVar2 >> 0x20) + 8 +
                                              (ushort)bVar29 + (ushort)bVar31 * 3) >> 4) +
                                     (short)((uint6)uVar26 >> 0x18),
                                     CONCAT22(((ushort)((short)((ulonglong)uVar2 >> 0x10) + 8 +
                                                       (ushort)bVar28 + (ushort)bVar29 * 3) >> 4) +
                                              (short)((uint)uVar25 >> 8),
                                              ((ushort)((short)uVar2 + 8 +
                                                       (ushort)bVar43 + (ushort)bVar28 * 3) >> 4) +
                                              uVar22 * 0x100)));
        bVar31 = (byte)((ulonglong)uVar1 >> 0x18);
        uVar22 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
        bVar29 = (byte)((ulonglong)uVar1 >> 0x10);
        uVar8 = CONCAT21(uVar22,bVar29);
        bVar28 = (byte)((ulonglong)uVar1 >> 8);
        uVar39 = (ushort)uVar1;
        uVar6 = CONCAT43((int)(((uint7)uVar8 << 0x20) >> 0x18),CONCAT12(bVar28,uVar39));
        uVar27 = (ulonglong)CONCAT52((int5)((uint7)uVar6 >> 0x10),uVar39) & 0xffffffffffff00ff;
        uVar2 = puVar12[2];
        uVar23 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
        uVar5 = (ushort)(((uint7)(byte)((ulonglong)uVar1 >> 0x20) << 0x30) >> 0x28);
        uVar41 = puVar12[3];
        uVar24 = (ushort)((short)uVar41 + ((ushort)((ulonglong)uVar1 >> 8) & 0xff) + 7 +
                         (uVar39 & 0xff) * 3) >> 4;
        uVar25 = CONCAT22((ushort)((short)((ulonglong)uVar41 >> 0x10) + (ushort)bVar29 + 7 +
                                  (ushort)bVar28 * 3) >> 4,uVar24);
        uVar26 = CONCAT24((ushort)((short)((ulonglong)uVar41 >> 0x20) +
                                   (short)CONCAT21(uVar5,bVar31) + 7 +
                                  (short)CONCAT21(uVar23,bVar29) * 3) >> 4,uVar25);
        puVar18[1] = CONCAT26(((ushort)((short)((ulonglong)uVar2 >> 0x30) + 8 +
                                       (short)(uVar27 >> 0x20) + (uVar22 >> 8) * 3) >> 4) +
                              (short)(CONCAT26((ushort)((short)((ulonglong)uVar41 >> 0x30) +
                                                        (uVar5 >> 8) + 7 + (uVar23 >> 8) * 3) >> 4,
                                               uVar26) >> 0x28),
                              CONCAT24(((ushort)((short)((ulonglong)uVar2 >> 0x20) + 8 +
                                                (short)(uVar27 >> 0x10) + (short)uVar8 * 3) >> 4) +
                                       (short)((uint6)uVar26 >> 0x18),
                                       CONCAT22(((ushort)((short)((ulonglong)uVar2 >> 0x10) + 8 +
                                                         (short)uVar27 +
                                                         (short)((uint7)uVar6 >> 0x10) * 3) >> 4) +
                                                (short)((uint)uVar25 >> 8),
                                                ((ushort)((short)uVar2 + 8 +
                                                         (ushort)bVar42 + (uVar39 & 0xff) * 3) >> 4)
                                                + uVar24 * 0x100)));
        puVar18 = puVar18 + 2;
        puVar16 = puVar16 + 1;
        puVar12 = puVar12 + 4;
      }
      uVar1 = *puVar12;
      uVar2 = puVar12[1];
      uVar22 = (ushort)((short)uVar2 + bVar29 + 7 + (ushort)bVar28 * 3) >> 4;
      uVar25 = CONCAT22((ushort)((short)((ulonglong)uVar2 >> 0x10) + bVar31 + 7 + (ushort)bVar29 * 3
                                ) >> 4,uVar22);
      uVar26 = CONCAT24((ushort)((short)((ulonglong)uVar2 >> 0x20) + bVar42 + 7 + (ushort)bVar31 * 3
                                ) >> 4,uVar25);
      *puVar18 = CONCAT26(((ushort)((short)((ulonglong)uVar1 >> 0x30) + 8 +
                                   (ushort)bVar31 + (ushort)bVar42 * 3) >> 4) +
                          (short)(CONCAT26((ushort)((short)((ulonglong)uVar2 >> 0x30) + bVar42 + 7 +
                                                   (ushort)bVar42 * 3) >> 4,uVar26) >> 0x28),
                          CONCAT24(((ushort)((short)((ulonglong)uVar1 >> 0x20) + 8 +
                                            (ushort)bVar29 + (ushort)bVar31 * 3) >> 4) +
                                   (short)((uint6)uVar26 >> 0x18),
                                   CONCAT22(((ushort)((short)((ulonglong)uVar1 >> 0x10) + 8 +
                                                     (ushort)bVar28 + (ushort)bVar29 * 3) >> 4) +
                                            (short)((uint)uVar25 >> 8),
                                            ((ushort)((short)uVar1 + 8 +
                                                     (ushort)bVar43 + (ushort)bVar28 * 3) >> 4) +
                                            uVar22 * 0x100)));
      param_4 = param_4 + 1;
    } while (iVar14 < *(int *)(param_3 + 0x13c));
  }
  return;
}

