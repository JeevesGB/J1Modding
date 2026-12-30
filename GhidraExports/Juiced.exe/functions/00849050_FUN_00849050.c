// FUN_00849050 at 00849050

/* WARNING: Instruction at (ram,0x00849192) overlaps instruction at (ram,0x0084918e)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00849139) */
/* WARNING: Removing unreachable block (ram,0x00849143) */
/* WARNING: Removing unreachable block (ram,0x00849145) */
/* WARNING: Removing unreachable block (ram,0x008490cd) */
/* WARNING: Removing unreachable block (ram,0x00849290) */

ulonglong FUN_00849050(void)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int extraout_ECX;
  uint extraout_ECX_00;
  uint uVar10;
  undefined4 extraout_EDX;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint unaff_ESI;
  undefined2 in_SS;
  undefined4 *unaff_FS_OFFSET;
  byte bVar14;
  bool bVar15;
  char cVar16;
  byte bVar17;
  byte in_AF;
  byte bVar18;
  char cVar19;
  byte bVar20;
  bool in_SF;
  char cVar21;
  byte bVar22;
  byte in_TF;
  byte bVar23;
  byte in_IF;
  byte bVar24;
  byte bVar25;
  byte in_NT;
  byte bVar26;
  byte in_AC;
  byte bVar27;
  byte in_VIF;
  byte bVar28;
  byte in_VIP;
  byte bVar29;
  byte in_ID;
  byte bVar30;
  undefined8 uVar31;
  undefined1 *in_stack_00000018;
  char *in_stack_0000001c;
  undefined1 local_58 [4];
  undefined1 auStack_54 [28];
  undefined1 auStack_38 [36];
  undefined4 local_14;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  if (in_SF) {
    local_8 = 0xffffffff;
    puStack_c = &DAT_00da6218;
    local_10 = *unaff_FS_OFFSET;
    *unaff_FS_OFFSET = &local_10;
    local_14 = 0x44;
    in_stack_0000001c = s_vector<T>_too_long_0102f3b4;
    in_stack_00000018 = (undefined1 *)0x8490a5;
    basic_string<>();
    local_8 = 0;
    in_stack_0000001c = auStack_54;
    in_stack_00000018 = (undefined1 *)0x8490cf;
    FID_conflict_length_error();
    in_stack_0000001c = &DAT_010453d4;
    in_stack_00000018 = auStack_38;
    bVar14 = &stack0x0000001c < &DAT_00000004;
    cVar21 = (int)&stack0x00000018 < 0;
    cVar19 = &stack0x00000000 == (undefined1 *)0xffffffe8;
    cVar16 = (POPCOUNT((uint)&stack0x00000018 & 0xff) & 1U) == 0;
                    /* WARNING: Call to offcut address within same function */
    uVar31 = func_0x008490f3();
    cVar7 = (char)*(undefined6 *)uVar31;
    pcVar9 = (char *)CONCAT22((short)((uint6)*(undefined6 *)uVar31 >> 0x10),
                              CONCAT11(cVar21 << 7 | cVar19 << 6 | in_AF << 4 | cVar16 << 2 | 2 |
                                       bVar14,cVar7));
    DAT_24048110 = cVar7;
    *pcVar9 = *pcVar9 + cVar7;
    in_stack_00000018 = in_stack_00000018 + -0xae;
    LOCK();
    UNLOCK();
    func_0x16d4e9c3();
    sVar1 = 0x71;
    do {
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
    LOCK();
    UNLOCK();
    return CONCAT44((int)((ulonglong)uVar31 >> 0x20),CONCAT31((int3)((uint)pcVar9 >> 8),cVar7)) ^
           0x24;
  }
  local_8 = 0xffffffff;
  puStack_c = &DAT_00da6218;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0x44;
  puVar11 = (uint *)local_58;
  do {
    puVar11[-1] = (uint)s_vector<T>_too_long_0102f3b4;
    puVar11[-2] = 0x8491fc;
    basic_string<>();
    local_8 = 0;
    puVar11[-1] = (uint)auStack_54;
    puVar11[-2] = 0x849226;
    FID_conflict_length_error();
    puVar11[-1] = (uint)&DAT_010453d4;
    bVar15 = puVar11 + -1 < &DAT_00000004;
    puVar11[-2] = (uint)auStack_38;
    puVar12 = puVar11 + -3;
                    /* WARNING: Call to offcut address within same function */
    puVar11[-3] = 0x849242;
    puVar8 = (undefined4 *)func_0x00849249();
    puVar11 = (uint *)*puVar12;
  } while (bVar15);
  uVar5 = *puVar8;
  pcVar9 = (char *)CONCAT22((short)((uint)puVar8 >> 0x10),(short)uVar5);
  *(uint *)(&DAT_00a82404 + extraout_ECX) = *puVar11;
  *pcVar9 = *pcVar9 + (char)uVar5;
  *puVar11 = puVar11[1];
  uVar10 = *puVar11;
  uVar2 = *puVar11;
  *puVar11 = *puVar11 - 0xa6;
  puVar11[-1] = *puVar11;
  LOCK();
  piVar3 = (int *)puVar11[-1];
  puVar11[-1] = (uint)&stack0xfffffffc;
  UNLOCK();
  iVar4 = *piVar3;
  puVar11[-2] = (uint)pcVar9;
  *(undefined2 *)(puVar11 + -3) = in_SS;
  uVar6 = puVar11[-3];
  puVar11[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(uVar2,0xa6) * 0x800 |
                (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((int)*puVar11 < 0) * 0x80 | (uint)(*puVar11 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(*puVar11 & 0xff) & 1U) == 0) * 4 |
                (uint)(uVar10 < 0xa6) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000
                | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar10 = puVar11[-3];
  bVar26 = (uVar10 & 0x4000) != 0;
  bVar25 = (uVar10 & 0x800) != 0;
  bVar24 = (uVar10 & 0x200) != 0;
  bVar23 = (uVar10 & 0x100) != 0;
  bVar22 = (uVar10 & 0x80) != 0;
  bVar20 = (uVar10 & 0x40) != 0;
  bVar18 = (uVar10 & 0x10) != 0;
  bVar17 = (uVar10 & 4) != 0;
  bVar14 = (uVar10 & 1) != 0;
  bVar30 = (uVar10 & 0x200000) != 0;
  bVar27 = (uVar10 & 0x40000) != 0;
  bVar29 = 0;
  bVar28 = 0;
  puVar11[-2] = puVar11[-2];
  *(short *)(puVar11 + -3) = (short)uVar6;
  puVar13 = puVar11 + -4;
  puVar11[-4] = 0x84927d;
  func_0x16d4eb1a();
  *puVar13 = (uint)(bVar26 & 1) * 0x4000 | (uint)(bVar25 & 1) * 0x800 |
             (uint)((uVar10 & 0x400) != 0) * 0x400 | (uint)(bVar24 & 1) * 0x200 |
             (uint)(bVar23 & 1) * 0x100 | (uint)(bVar22 & 1) * 0x80 | (uint)(bVar20 & 1) * 0x40 |
             (uint)(bVar18 & 1) * 0x10 | (uint)(bVar17 & 1) * 4 | (uint)(bVar14 & 1) |
             (uint)(bVar30 & 1) * 0x200000 | (uint)(bVar29 & 1) * 0x100000 |
             (uint)(bVar28 & 1) * 0x80000 | (uint)(bVar27 & 1) * 0x40000;
  uVar10 = extraout_ECX_00;
  if ((*puVar13 & 0x100) != 0) {
    uVar10 = 0x7be;
  }
  uVar5 = puVar13[1];
  puVar13[1] = 0x7c566da;
  *puVar13 = 0x20036;
  puVar13[-1] = unaff_ESI;
  puVar13[-2] = uVar10;
  puVar13[1] = 0x849218;
  uVar10 = 0;
  do {
    uVar10 = uVar10 ^ *(uint *)puVar13[1];
    puVar13[1] = puVar13[1] + 4;
    *(short *)puVar13 = (short)*puVar13 + -1;
  } while ((short)*puVar13 != 0);
  LOCK();
  puVar13[2] = iVar4 + uVar10;
  UNLOCK();
  puVar13[3] = 0xbf0004c2;
  return CONCAT44(extraout_EDX,uVar5);
}

