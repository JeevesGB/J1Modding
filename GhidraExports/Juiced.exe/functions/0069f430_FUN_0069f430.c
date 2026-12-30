// FUN_0069f430 at 0069f430

void __thiscall FUN_0069f430(int param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  int *in_EAX;
  int *piVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  short sVar14;
  byte bVar15;
  short sVar16;
  byte bVar18;
  short sVar17;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  ushort uVar24;
  byte bVar26;
  ushort uVar25;
  byte bVar27;
  ushort uVar28;
  byte bVar29;
  
  iVar4 = *(int *)(param_1 + 0x28);
  piVar9 = (int *)*in_EAX;
  iVar10 = 0;
  if (0 < *(int *)(param_2 + 0x13c)) {
    param_3 = param_3 - (int)piVar9;
    do {
      puVar5 = *(undefined8 **)(param_3 + (int)piVar9);
      puVar6 = (undefined8 *)*piVar9;
      uVar1 = *puVar5;
      bVar13 = (byte)((ulonglong)uVar1 >> 0x18);
      bVar12 = (byte)((ulonglong)uVar1 >> 0x10);
      uVar20 = (ushort)(((uint7)bVar13 << 0x30) >> 0x28);
      bVar11 = (byte)((ulonglong)uVar1 >> 8);
      bVar15 = (byte)uVar1;
      sVar14 = (short)CONCAT21(uVar20,bVar12) * 3;
      sVar16 = (uVar20 >> 8) * 3;
      uVar23 = (ushort)(((uint7)bVar12 << 0x30) >> 0x28);
      bVar26 = (byte)((ulonglong)uVar1 >> 0x20);
      uVar20 = (ushort)(((uint7)bVar26 << 0x30) >> 0x28);
      uVar19 = (ushort)bVar15 + (ushort)bVar15 * 3 + 1;
      uVar21 = (ushort)bVar15 + (ushort)bVar11 * 3 + 1;
      uVar22 = (short)CONCAT21(uVar23,bVar11) + sVar14 + 1;
      uVar23 = (uVar23 >> 8) + sVar16 + 1;
      uVar24 = (ushort)bVar11 + (ushort)bVar15 * 3 + 2;
      uVar25 = (ushort)bVar12 + (ushort)bVar11 * 3 + 2;
      uVar28 = (short)CONCAT21(uVar20,bVar13) + sVar14 + 2;
      *puVar6 = CONCAT17((char)((ushort)((uVar20 >> 8) + sVar16 + 2) >> 2) + (byte)(uVar23 >> 10),
                         CONCAT16((byte)(uVar28 >> 10) + (char)(uVar23 >> 2),
                                  CONCAT15((char)(uVar28 >> 2) + (byte)(uVar22 >> 10),
                                           CONCAT14((byte)(uVar25 >> 10) + (char)(uVar22 >> 2),
                                                    CONCAT13((char)(uVar25 >> 2) +
                                                             (byte)(uVar21 >> 10),
                                                             CONCAT12((byte)(uVar24 >> 10) +
                                                                      (char)(uVar21 >> 2),
                                                                      CONCAT11((char)(uVar24 >> 2) +
                                                                               (byte)(uVar19 >> 10),
                                                                               (char)(uVar19 >> 2)))
                                                            )))));
      bVar15 = (byte)((ulonglong)uVar1 >> 0x28);
      bVar11 = (byte)((ulonglong)uVar1 >> 0x30);
      bVar12 = (byte)((ulonglong)uVar1 >> 0x38);
      sVar14 = (ushort)bVar12 * 3;
      uVar2 = puVar5[1];
      uVar20 = (ushort)bVar13 + (ushort)bVar26 * 3 + 1;
      uVar23 = (ushort)bVar26 + (ushort)bVar15 * 3 + 1;
      uVar19 = (ushort)bVar15 + (ushort)bVar11 * 3 + 1;
      uVar21 = (ushort)bVar11 + sVar14 + 1;
      uVar22 = (ushort)bVar15 + (ushort)bVar26 * 3 + 2;
      uVar24 = (ushort)bVar11 + (ushort)bVar15 * 3 + 2;
      uVar25 = (ushort)bVar12 + (ushort)bVar11 * 3 + 2;
      puVar6[1] = CONCAT17((char)((ushort)((ushort)(byte)uVar2 + sVar14 + 2) >> 2) +
                           (byte)(uVar21 >> 10),
                           CONCAT16((byte)(uVar25 >> 10) + (char)(uVar21 >> 2),
                                    CONCAT15((char)(uVar25 >> 2) + (byte)(uVar19 >> 10),
                                             CONCAT14((byte)(uVar24 >> 10) + (char)(uVar19 >> 2),
                                                      CONCAT13((char)(uVar24 >> 2) +
                                                               (byte)(uVar23 >> 10),
                                                               CONCAT12((byte)(uVar22 >> 10) +
                                                                        (char)(uVar23 >> 2),
                                                                        CONCAT11((char)(uVar22 >> 2)
                                                                                 + (byte)(uVar20 >>
                                                                                         10),
                                                                                 (char)(uVar20 >> 2)
                                                                                )))))));
      iVar8 = iVar4;
      while( true ) {
        iVar8 = iVar8 + -8;
        puVar7 = puVar6 + 2;
        bVar15 = (byte)((ulonglong)uVar2 >> 8);
        bVar11 = (byte)((ulonglong)uVar2 >> 0x10);
        bVar12 = (byte)((ulonglong)uVar2 >> 0x18);
        bVar27 = (byte)((ulonglong)uVar2 >> 0x20);
        bVar13 = (byte)((ulonglong)uVar2 >> 0x28);
        bVar26 = (byte)((ulonglong)uVar2 >> 0x30);
        bVar18 = (byte)((ulonglong)uVar2 >> 0x38);
        uVar20 = (ushort)((ulonglong)uVar2 >> 8);
        bVar29 = (byte)((ulonglong)uVar1 >> 0x38);
        if (iVar8 < 9) break;
        uVar23 = (ushort)(((uint7)bVar12 << 0x30) >> 0x28);
        sVar14 = ((ushort)uVar2 & 0xff) * 3;
        sVar16 = (short)CONCAT21(uVar23,bVar11) * 3;
        sVar17 = (uVar23 >> 8) * 3;
        uVar19 = (ushort)(((uint7)bVar11 << 0x30) >> 0x28);
        uVar23 = (ushort)(((uint7)bVar27 << 0x30) >> 0x28);
        uVar21 = (ushort)bVar29 + sVar14 + 1;
        uVar22 = (ushort)(byte)uVar2 + (ushort)bVar15 * 3 + 1;
        uVar24 = (short)CONCAT21(uVar19,bVar15) + sVar16 + 1;
        uVar19 = (uVar19 >> 8) + sVar17 + 1;
        uVar20 = (uVar20 & 0xff) + sVar14 + 2;
        uVar25 = (ushort)bVar11 + (ushort)bVar15 * 3 + 2;
        uVar28 = (short)CONCAT21(uVar23,bVar12) + sVar16 + 2;
        *puVar7 = CONCAT17((char)((ushort)((uVar23 >> 8) + sVar17 + 2) >> 2) + (byte)(uVar19 >> 10),
                           CONCAT16((byte)(uVar28 >> 10) + (char)(uVar19 >> 2),
                                    CONCAT15((char)(uVar28 >> 2) + (byte)(uVar24 >> 10),
                                             CONCAT14((byte)(uVar25 >> 10) + (char)(uVar24 >> 2),
                                                      CONCAT13((char)(uVar25 >> 2) +
                                                               (byte)(uVar22 >> 10),
                                                               CONCAT12((byte)(uVar20 >> 10) +
                                                                        (char)(uVar22 >> 2),
                                                                        CONCAT11((char)(uVar20 >> 2)
                                                                                 + (byte)(uVar21 >>
                                                                                         10),
                                                                                 (char)(uVar21 >> 2)
                                                                                )))))));
        uVar3 = puVar5[2];
        uVar20 = (ushort)bVar12 + (ushort)bVar27 * 3 + 1;
        uVar23 = (ushort)bVar27 + (ushort)bVar13 * 3 + 1;
        uVar19 = (ushort)bVar13 + (ushort)bVar26 * 3 + 1;
        uVar21 = (ushort)bVar26 + (ushort)bVar18 * 3 + 1;
        uVar22 = (ushort)bVar13 + (ushort)bVar27 * 3 + 2;
        uVar24 = (ushort)bVar26 + (ushort)bVar13 * 3 + 2;
        uVar25 = (ushort)bVar18 + (ushort)bVar26 * 3 + 2;
        puVar6[3] = CONCAT17((char)((ushort)((ushort)(byte)uVar3 + (ushort)bVar18 * 3 + 2) >> 2) +
                             (byte)(uVar21 >> 10),
                             CONCAT16((byte)(uVar25 >> 10) + (char)(uVar21 >> 2),
                                      CONCAT15((char)(uVar25 >> 2) + (byte)(uVar19 >> 10),
                                               CONCAT14((byte)(uVar24 >> 10) + (char)(uVar19 >> 2),
                                                        CONCAT13((char)(uVar24 >> 2) +
                                                                 (byte)(uVar23 >> 10),
                                                                 CONCAT12((byte)(uVar22 >> 10) +
                                                                          (char)(uVar23 >> 2),
                                                                          CONCAT11((char)(uVar22 >>
                                                                                         2) +
                                                                                   (byte)(uVar20 >>
                                                                                         10),
                                                                                   (char)(uVar20 >>
                                                                                         2))))))));
        puVar5 = puVar5 + 1;
        uVar1 = uVar2;
        uVar2 = uVar3;
        puVar6 = puVar7;
      }
      uVar23 = (ushort)(((uint7)bVar12 << 0x30) >> 0x28);
      sVar14 = ((ushort)uVar2 & 0xff) * 3;
      sVar16 = (short)CONCAT21(uVar23,bVar11) * 3;
      sVar17 = (uVar23 >> 8) * 3;
      uVar19 = (ushort)(((uint7)bVar11 << 0x30) >> 0x28);
      uVar23 = (ushort)(((uint7)bVar27 << 0x30) >> 0x28);
      uVar21 = (ushort)bVar29 + sVar14 + 1;
      uVar22 = (ushort)(byte)uVar2 + (ushort)bVar15 * 3 + 1;
      uVar24 = (short)CONCAT21(uVar19,bVar15) + sVar16 + 1;
      uVar19 = (uVar19 >> 8) + sVar17 + 1;
      uVar20 = (uVar20 & 0xff) + sVar14 + 2;
      uVar25 = (ushort)bVar11 + (ushort)bVar15 * 3 + 2;
      uVar28 = (short)CONCAT21(uVar23,bVar12) + sVar16 + 2;
      *puVar7 = CONCAT17((char)((ushort)((uVar23 >> 8) + sVar17 + 2) >> 2) + (byte)(uVar19 >> 10),
                         CONCAT16((byte)(uVar28 >> 10) + (char)(uVar19 >> 2),
                                  CONCAT15((char)(uVar28 >> 2) + (byte)(uVar24 >> 10),
                                           CONCAT14((byte)(uVar25 >> 10) + (char)(uVar24 >> 2),
                                                    CONCAT13((char)(uVar25 >> 2) +
                                                             (byte)(uVar22 >> 10),
                                                             CONCAT12((byte)(uVar20 >> 10) +
                                                                      (char)(uVar22 >> 2),
                                                                      CONCAT11((char)(uVar20 >> 2) +
                                                                               (byte)(uVar21 >> 10),
                                                                               (char)(uVar21 >> 2)))
                                                            )))));
      if (4 < iVar8) {
        uVar20 = (ushort)bVar12 + (ushort)bVar27 * 3 + 1;
        uVar23 = (ushort)bVar27 + (ushort)bVar13 * 3 + 1;
        uVar19 = (ushort)bVar13 + (ushort)bVar26 * 3 + 1;
        uVar21 = (ushort)bVar26 + (ushort)bVar18 * 3 + 1;
        uVar22 = (ushort)bVar13 + (ushort)bVar27 * 3 + 2;
        uVar24 = (ushort)bVar26 + (ushort)bVar13 * 3 + 2;
        uVar25 = (ushort)bVar18 + (ushort)bVar26 * 3 + 2;
        puVar6[3] = CONCAT17((char)((ushort)((ushort)bVar18 + (ushort)bVar18 * 3 + 2) >> 2) +
                             (byte)(uVar21 >> 10),
                             CONCAT16((byte)(uVar25 >> 10) + (char)(uVar21 >> 2),
                                      CONCAT15((char)(uVar25 >> 2) + (byte)(uVar19 >> 10),
                                               CONCAT14((byte)(uVar24 >> 10) + (char)(uVar19 >> 2),
                                                        CONCAT13((char)(uVar24 >> 2) +
                                                                 (byte)(uVar23 >> 10),
                                                                 CONCAT12((byte)(uVar22 >> 10) +
                                                                          (char)(uVar23 >> 2),
                                                                          CONCAT11((char)(uVar22 >>
                                                                                         2) +
                                                                                   (byte)(uVar20 >>
                                                                                         10),
                                                                                   (char)(uVar20 >>
                                                                                         2))))))));
      }
      iVar10 = iVar10 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar10 < *(int *)(param_2 + 0x13c));
  }
  return;
}

