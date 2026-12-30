// FUN_006a5b60 at 006a5b60

void __fastcall FUN_006a5b60(int param_1,int param_2,int param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong *puVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ulonglong uVar23;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0xc);
  FUN_006a56f0(param_3,*(undefined4 *)(param_2 + 0xf4),*(undefined4 *)(param_2 + 0x1c));
  iVar7 = 0;
  do {
    puVar10 = *(undefined8 **)(param_4 + iVar7 * 4);
    puVar11 = *(ulonglong **)(param_3 + iVar7 * 4);
    puVar9 = *(ulonglong **)(param_3 + (iVar7 + 1) * 4);
    iVar8 = iVar5 << 3;
    do {
      uVar1 = *puVar11;
      uVar2 = *puVar9;
      uVar16 = uVar1 & 0xff00ff00ff00ff;
      uVar17 = uVar2 & 0xff00ff00ff00ff;
      uVar3 = puVar11[1];
      uVar4 = puVar9[1];
      uVar23 = uVar3 & 0xff00ff00ff00ff;
      uVar18 = uVar4 & 0xff00ff00ff00ff;
      uVar12 = (ushort)(((ushort)uVar1 >> 8) + (short)uVar16 + (short)uVar17 + ((ushort)uVar2 >> 8)
                       + 1) >> 2;
      uVar13 = (ushort)(((ushort)(uVar1 >> 0x10) >> 8) + (short)(uVar16 >> 0x10) +
                        (short)(uVar17 >> 0x10) + ((ushort)(uVar2 >> 0x10) >> 8) + 2) >> 2;
      uVar14 = (ushort)(((ushort)(uVar1 >> 0x20) >> 8) + (short)(uVar16 >> 0x20) +
                        (short)(uVar17 >> 0x20) + ((ushort)(uVar2 >> 0x20) >> 8) + 1) >> 2;
      uVar15 = (ushort)((ushort)(uVar1 >> 0x38) + (short)(uVar16 >> 0x30) +
                        (short)(uVar17 >> 0x30) + (ushort)(uVar2 >> 0x38) + 2) >> 2;
      uVar19 = (ushort)(((ushort)uVar3 >> 8) + (short)uVar23 + ((ushort)uVar4 >> 8) + (short)uVar18
                       + 1) >> 2;
      uVar20 = (ushort)(((ushort)(uVar3 >> 0x10) >> 8) + (short)(uVar23 >> 0x10) +
                        ((ushort)(uVar4 >> 0x10) >> 8) + (short)(uVar18 >> 0x10) + 2) >> 2;
      uVar21 = (ushort)(((ushort)(uVar3 >> 0x20) >> 8) + (short)(uVar23 >> 0x20) +
                        ((ushort)(uVar4 >> 0x20) >> 8) + (short)(uVar18 >> 0x20) + 1) >> 2;
      uVar22 = (ushort)((ushort)(uVar3 >> 0x38) + (short)(uVar23 >> 0x30) +
                        (ushort)(uVar4 >> 0x38) + (short)(uVar18 >> 0x30) + 2) >> 2;
      puVar11 = puVar11 + 2;
      puVar9 = puVar9 + 2;
      iVar8 = iVar8 + -8;
      *puVar10 = CONCAT17((uVar22 != 0) * (uVar22 < 0x100) * (char)uVar22 - (0xff < uVar22),
                          CONCAT16((uVar21 != 0) * (uVar21 < 0x100) * (char)uVar21 - (0xff < uVar21)
                                   ,CONCAT15((uVar20 != 0) * (uVar20 < 0x100) * (char)uVar20 -
                                             (0xff < uVar20),
                                             CONCAT14((uVar19 != 0) * (uVar19 < 0x100) *
                                                      (char)uVar19 - (0xff < uVar19),
                                                      CONCAT13((uVar15 != 0) * (uVar15 < 0x100) *
                                                               (char)uVar15 - (0xff < uVar15),
                                                               CONCAT12((uVar14 != 0) *
                                                                        (uVar14 < 0x100) *
                                                                        (char)uVar14 -
                                                                        (0xff < uVar14),
                                                                        CONCAT11((uVar13 != 0) *
                                                                                 (uVar13 < 0x100) *
                                                                                 (char)uVar13 -
                                                                                 (0xff < uVar13),
                                                                                 (uVar12 != 0) *
                                                                                 (uVar12 < 0x100) *
                                                                                 (char)uVar12 -
                                                                                 (0xff < uVar12)))))
                                            )));
      puVar10 = puVar10 + 1;
    } while (7 < iVar8);
    iVar7 = iVar7 + 1;
  } while (iVar7 < iVar6);
  return;
}

