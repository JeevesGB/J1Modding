// FUN_00885950 at 00885950

/* WARNING: Instruction at (ram,0x008859b7) overlaps instruction at (ram,0x008859b4)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x008859ea) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __fastcall FUN_00885950(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  uint extraout_EDX;
  uint *puVar6;
  uint *puVar7;
  int unaff_EBP;
  uint unaff_EDI;
  int *piVar8;
  undefined2 in_SS;
  byte bVar9;
  byte bVar10;
  byte in_AF;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte in_TF;
  byte bVar14;
  byte in_IF;
  byte bVar15;
  byte bVar16;
  byte in_NT;
  byte bVar17;
  byte in_AC;
  byte bVar18;
  byte in_VIF;
  byte bVar19;
  byte in_VIP;
  byte bVar20;
  byte in_ID;
  byte bVar21;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  local_8 = unaff_EBP + -0x9ce0;
  local_c = *(undefined4 *)(unaff_EBP + -0x9ce4);
  local_4 = param_2;
  local_4 = FUN_00b7fde0();
  local_c = 0x10;
  *(undefined4 *)(unaff_EBP + -0x9cdc) = local_4;
  uVar1 = *(uint *)(unaff_EBP + -0x9cdc);
  if (uVar1 == 0) {
    return local_4;
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  uVar3 = (uint)((POPCOUNT(uVar1 & 0xff) & 1U) == 0);
  local_8 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
            (uint)((int)uVar1 < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 | uVar3 * 4 |
            (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
            (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  bVar17 = (in_NT & 1) != 0;
  bVar16 = 0;
  bVar15 = (in_IF & 1) != 0;
  bVar14 = (in_TF & 1) != 0;
  bVar13 = (int)uVar1 < 0 != 0;
  bVar12 = 0;
  bVar11 = (in_AF & 1) != 0;
  bVar10 = uVar3 != 0;
  bVar9 = 0;
  bVar21 = (in_ID & 1) != 0;
  bVar18 = (in_AC & 1) != 0;
  bVar20 = 0;
  bVar19 = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
  local_8._0_2_ = in_SS;
  puVar6 = &local_c;
  local_c = 0x8859d7;
  func_0x16d8b274();
  *puVar6 = (uint)(bVar17 & 1) * 0x4000 | (uint)(bVar16 & 1) * 0x800 | (uint)(bVar15 & 1) * 0x200 |
            (uint)(bVar14 & 1) * 0x100 | (uint)(bVar13 & 1) * 0x80 | (uint)(bVar12 & 1) * 0x40 |
            (uint)(bVar11 & 1) * 0x10 | (uint)(bVar10 & 1) * 4 | (uint)(bVar9 & 1) |
            (uint)(bVar21 & 1) * 0x200000 | (uint)(bVar20 & 1) * 0x100000 |
            (uint)(bVar19 & 1) * 0x80000 | (uint)(bVar18 & 1) * 0x40000;
  uVar5 = puVar6[1];
  puVar7 = puVar6 + -4;
  puVar6[1] = 0x15fd8ebe;
  *puVar6 = 0x7a;
  puVar6[-1] = unaff_EDI;
  piVar8 = (int *)0x88598c;
  puVar6[1] = puVar6[1];
  puVar6[-2] = extraout_EDX;
  do {
    iVar2 = *piVar8;
    puVar6[1] = puVar6[1] + iVar2;
    piVar8 = piVar8 + 1;
    *(short *)puVar6 = (short)*puVar6 + -1;
  } while ((short)*puVar6 != 0);
  *(byte *)(puVar6 + 1) = (byte)puVar6[1] | 1;
  if (0x355 < (int)puVar6[1]) {
    if (iVar2 != 0x24) {
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return uVar5;
    }
    puVar7 = (uint *)((int)puVar6 + -0x11);
    uVar5 = *(undefined4 *)((int)puVar6 + -1);
  }
  *(undefined **)((int)puVar7 + 0x18) = &DAT_008240a5 + *(int *)((int)puVar7 + 0x18);
  *(int *)((int)puVar7 + 0x18) = *(int *)((int)puVar7 + 0x18) + 0x602c3;
  return uVar5;
}

