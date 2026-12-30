// FUN_00821fa3 at 00821fa3

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00821ff5) overlaps instruction at (ram,0x00821ff4)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00821ff4) */

undefined8 __fastcall
FUN_00821fa3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint extraout_EDX;
  uint *puVar4;
  int unaff_EBP;
  uint unaff_ESI;
  int *piVar5;
  undefined2 in_SS;
  byte bVar6;
  byte bVar7;
  byte in_AF;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte in_TF;
  byte bVar11;
  byte in_IF;
  byte bVar12;
  byte bVar13;
  byte in_NT;
  byte bVar14;
  byte in_AC;
  byte bVar15;
  byte in_VIF;
  byte bVar16;
  byte in_VIP;
  byte bVar17;
  byte in_ID;
  byte bVar18;
  uint uVar19;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 2;
  local_4 = param_2;
  param_6 = FUN_00b7ffb0();
  local_8 = 0x1c;
  bVar6 = (undefined1 *)0xffffffe3 < &local_8;
  bVar13 = SCARRY4((int)&local_8,0x1c);
  bVar10 = (int)&stack0x00000014 < 0;
  bVar9 = &stack0x00000000 == (undefined1 *)0xffffffec;
  bVar7 = (POPCOUNT((uint)&stack0x00000014 & 0xff) & 1U) == 0;
  *(undefined4 *)(unaff_EBP + -0x3a38) = param_6;
  bVar14 = (in_NT & 1) != 0;
  bVar12 = (in_IF & 1) != 0;
  bVar11 = (in_TF & 1) != 0;
  bVar8 = (in_AF & 1) != 0;
  bVar18 = (in_ID & 1) != 0;
  bVar15 = (in_AC & 1) != 0;
  bVar17 = 0;
  bVar16 = 0;
  param_5 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                     (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
  puVar4 = &param_4;
  param_4 = 0x821fe1;
  func_0x16d2787e();
  *puVar4 = (uint)(bVar14 & 1) * 0x4000 | (uint)(bVar13 & 1) * 0x800 | (uint)(bVar12 & 1) * 0x200 |
            (uint)(bVar11 & 1) * 0x100 | (uint)(bVar10 & 1) * 0x80 | (uint)(bVar9 & 1) * 0x40 |
            (uint)(bVar8 & 1) * 0x10 | (uint)(bVar7 & 1) * 4 | (uint)(bVar6 & 1) |
            (uint)(bVar18 & 1) * 0x200000 | (uint)(bVar17 & 1) * 0x100000 |
            (uint)(bVar16 & 1) * 0x80000 | (uint)(bVar15 & 1) * 0x40000;
  uVar19 = *puVar4;
  uVar3 = puVar4[1];
  puVar4[1] = (uint)((uVar19 & 0x4000) != 0) * 0x4000 | (uint)((uVar19 & 0x800) != 0) * 0x800 |
              (uint)((uVar19 & 0x400) != 0) * 0x400 | (uint)((uVar19 & 0x200) != 0) * 0x200 |
              (uint)((uVar19 & 0x100) != 0) * 0x100 | (uint)((uVar19 & 0x80) != 0) * 0x80 |
              (uint)((uVar19 & 0x40) != 0) * 0x40 | (uint)((uVar19 & 0x10) != 0) * 0x10 |
              (uint)((uVar19 & 4) != 0) * 4 | (uint)((uVar19 & 1) != 0) |
              (uint)((uVar19 & 0x200000) != 0) * 0x200000 |
              (uint)((uVar19 & 0x40000) != 0) * 0x40000;
  *puVar4 = 0x31dbfe32;
                    /* WARNING: Bad instruction - Truncating control flow here */
  puVar4[-1] = 0x7d;
  puVar4[-2] = unaff_ESI;
  piVar5 = (int *)0x821f94;
  *puVar4 = *puVar4 >> 8 | *puVar4 << 0x18;
  puVar4[-3] = extraout_EDX;
  do {
    *puVar4 = *puVar4 + *piVar5;
    piVar5 = piVar5 + 1;
    puVar1 = puVar4 + -1;
    *(short *)puVar1 = (short)*puVar1 + -1;
  } while ((short)*puVar1 != 0);
  *(byte *)puVar4 = (byte)*puVar4 | 1;
  uVar2 = *puVar4;
  *puVar4 = puVar4[1];
  puVar4[1] = uVar2;
  if ((*puVar4 & 0x40) == 0) {
    puVar4[1] = puVar4[1] + 0x7dbf79;
    puVar4[1] = puVar4[1] + 0x45ec3;
    return CONCAT44(puVar4[-3],uVar3);
  }
  puVar4[1] = puVar4[1] + 0x7ab0a0;
  puVar4[1] = puVar4[1] + 0x76ac3;
  return CONCAT44(puVar4[-3],uVar3);
}

