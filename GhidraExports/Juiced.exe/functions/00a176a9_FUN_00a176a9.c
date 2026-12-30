// FUN_00a176a9 at 00a176a9

/* WARNING: Instruction at (ram,0x00a17766) overlaps instruction at (ram,0x00a17763)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00a176fa) */

undefined8 __fastcall
FUN_00a176a9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint *puVar1;
  int *piVar2;
  uint extraout_EDX;
  uint *puVar3;
  int unaff_EBP;
  undefined2 in_SS;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte in_TF;
  byte bVar9;
  byte in_IF;
  byte bVar10;
  byte bVar11;
  byte in_NT;
  byte bVar12;
  byte in_AC;
  byte bVar13;
  byte in_VIF;
  byte bVar14;
  byte in_VIP;
  byte bVar15;
  byte in_ID;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 2;
  local_4 = param_2;
  param_6 = FUN_00b7ffb0();
  local_8 = 0x1c;
  bVar4 = (undefined1 *)0xffffffe3 < &local_8;
  bVar11 = SCARRY4((int)&local_8,0x1c);
  bVar8 = (int)&stack0x00000014 < 0;
  bVar7 = &stack0x00000000 == (undefined1 *)0xffffffec;
  bVar5 = (POPCOUNT((uint)&stack0x00000014 & 0xff) & 1U) == 0;
  *(undefined4 *)(unaff_EBP + -0x4968) = param_6;
  bVar12 = (in_NT & 1) != 0;
  bVar10 = (in_IF & 1) != 0;
  bVar9 = (in_TF & 1) != 0;
  bVar6 = (in_AF & 1) != 0;
  bVar16 = (in_ID & 1) != 0;
  bVar13 = (in_AC & 1) != 0;
  bVar15 = 0;
  bVar14 = 0;
  param_5 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                     (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  puVar3 = &param_4;
  param_4 = 0xa176e7;
  func_0x16f1cf84();
  *puVar3 = (uint)(bVar12 & 1) * 0x4000 | (uint)(bVar11 & 1) * 0x800 | (uint)(bVar10 & 1) * 0x200 |
            (uint)(bVar9 & 1) * 0x100 | (uint)(bVar8 & 1) * 0x80 | (uint)(bVar7 & 1) * 0x40 |
            (uint)(bVar6 & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
            (uint)(bVar16 & 1) * 0x200000 | (uint)(bVar15 & 1) * 0x100000 |
            (uint)(bVar14 & 1) * 0x80000 | (uint)(bVar13 & 1) * 0x40000;
  uVar17 = *puVar3;
  uVar18 = puVar3[1];
  puVar3[1] = (uint)((uVar17 & 0x4000) != 0) * 0x4000 | (uint)((uVar17 & 0x800) != 0) * 0x800 |
              (uint)((uVar17 & 0x400) != 0) * 0x400 | (uint)((uVar17 & 0x200) != 0) * 0x200 |
              (uint)((uVar17 & 0x100) != 0) * 0x100 | (uint)((uVar17 & 0x80) != 0) * 0x80 |
              (uint)((uVar17 & 0x40) != 0) * 0x40 | (uint)((uVar17 & 0x10) != 0) * 0x10 |
              (uint)((uVar17 & 4) != 0) * 4 | (uint)((uVar17 & 1) != 0) |
              (uint)((uVar17 & 0x200000) != 0) * 0x200000 |
              (uint)((uVar17 & 0x40000) != 0) * 0x40000;
  *puVar3 = 0xc8019b66;
  puVar3[-1] = 0x3d;
  puVar3[-2] = uVar18;
  piVar2 = &DAT_00a1769c;
  *puVar3 = *puVar3 >> 0x18 | *puVar3 << 8;
  puVar3[-3] = extraout_EDX;
  do {
    *puVar3 = *puVar3 + *piVar2;
    piVar2 = piVar2 + 1;
    puVar1 = puVar3 + -1;
    *(short *)puVar1 = (short)*puVar1 + -1;
  } while ((short)*puVar1 != 0);
  *(byte *)puVar3 = (byte)*puVar3 | 1;
  uVar18 = *puVar3;
  *puVar3 = puVar3[1];
  puVar3[1] = uVar18;
  uVar18 = *puVar3;
  if ((uVar18 & 0x40) == 0 && ((uVar18 & 0x800) != 0) == ((uVar18 & 0x80) != 0)) {
    puVar3[1] = (uint)(&DAT_009a1f06 + puVar3[1]);
    puVar3[1] = puVar3[1] + 0x720c3;
    return CONCAT44(puVar3[-3],puVar3[-2]);
  }
  puVar3[1] = (uint)(&DAT_009634ad + puVar3[1]);
  puVar3[1] = puVar3[1] + 0xb08c3;
  return CONCAT44(puVar3[-3],puVar3[-2]);
}

