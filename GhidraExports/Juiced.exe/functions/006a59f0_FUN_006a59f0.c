// FUN_006a59f0 at 006a59f0

void __fastcall FUN_006a59f0(int param_1,int param_2,int param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  ulonglong *puVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ulonglong uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ulonglong uVar18;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0xc);
  FUN_006a56f0(param_3,*(undefined4 *)(param_2 + 0xf4),*(undefined4 *)(param_2 + 0x1c));
  iVar5 = 0;
  do {
    puVar7 = *(undefined8 **)(param_4 + iVar5 * 4);
    puVar8 = *(ulonglong **)(param_3 + iVar5 * 4);
    iVar6 = iVar3 << 3;
    do {
      uVar1 = *puVar8;
      uVar2 = puVar8[1];
      uVar13 = uVar1 & 0xff00ff00ff00ff;
      uVar18 = uVar2 & 0xff00ff00ff00ff;
      uVar9 = (ushort)(((ushort)uVar1 >> 8) + (short)uVar13) >> 1;
      uVar10 = (ushort)(((ushort)(uVar1 >> 0x10) >> 8) + (short)(uVar13 >> 0x10) + 1) >> 1;
      uVar11 = (ushort)(((ushort)(uVar1 >> 0x20) >> 8) + (short)(uVar13 >> 0x20)) >> 1;
      uVar12 = (ushort)((ushort)(uVar1 >> 0x38) + (short)(uVar13 >> 0x30) + 1) >> 1;
      uVar14 = (ushort)(((ushort)uVar2 >> 8) + (short)uVar18) >> 1;
      uVar15 = (ushort)(((ushort)(uVar2 >> 0x10) >> 8) + (short)(uVar18 >> 0x10) + 1) >> 1;
      uVar16 = (ushort)(((ushort)(uVar2 >> 0x20) >> 8) + (short)(uVar18 >> 0x20)) >> 1;
      uVar17 = (ushort)((ushort)(uVar2 >> 0x38) + (short)(uVar18 >> 0x30) + 1) >> 1;
      iVar6 = iVar6 + -8;
      puVar8 = puVar8 + 2;
      *puVar7 = CONCAT17((uVar17 != 0) * (uVar17 < 0x100) * (char)uVar17 - (0xff < uVar17),
                         CONCAT16((uVar16 != 0) * (uVar16 < 0x100) * (char)uVar16 - (0xff < uVar16),
                                  CONCAT15((uVar15 != 0) * (uVar15 < 0x100) * (char)uVar15 -
                                           (0xff < uVar15),
                                           CONCAT14((uVar14 != 0) * (uVar14 < 0x100) * (char)uVar14
                                                    - (0xff < uVar14),
                                                    CONCAT13((uVar12 != 0) * (uVar12 < 0x100) *
                                                             (char)uVar12 - (0xff < uVar12),
                                                             CONCAT12((uVar11 != 0) *
                                                                      (uVar11 < 0x100) *
                                                                      (char)uVar11 - (0xff < uVar11)
                                                                      ,CONCAT11((uVar10 != 0) *
                                                                                (uVar10 < 0x100) *
                                                                                (char)uVar10 -
                                                                                (0xff < uVar10),
                                                                                (uVar9 != 0) *
                                                                                (uVar9 < 0x100) *
                                                                                (char)uVar9 -
                                                                                (0xff < uVar9)))))))
                        );
      puVar7 = puVar7 + 1;
    } while (7 < iVar6);
    iVar5 = iVar5 + 1;
  } while (iVar5 < iVar4);
  return;
}

