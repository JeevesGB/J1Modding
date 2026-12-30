// FUN_00848d90 at 00848d90

/* WARNING: Instruction at (ram,0x00848e08) overlaps instruction at (ram,0x00848e07)
    */
/* WARNING: Removing unreachable block (ram,0x00848e07) */
/* WARNING: Removing unreachable block (ram,0x00848ee8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_00848d90(void)

{
  undefined4 uVar1;
  byte *pbVar2;
  int extraout_ECX;
  undefined4 unaff_EBX;
  undefined2 in_SS;
  byte bVar3;
  char cVar4;
  char in_AF;
  bool in_ZF;
  char cVar5;
  char cVar6;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar7;
  undefined4 *local_8;
  
  if (!in_ZF) {
    FUN_00848dc1();
    pbVar2 = _DAT_86303994;
    if (extraout_ECX == 1 || (*_DAT_86303994 & (byte)_DAT_86303994) != 0) {
      local_8 = (undefined4 *)((int)local_8 + 0xab);
    }
    LOCK();
    UNLOCK();
    func_0x16d4e691(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),*local_8);
    sVar7 = 0x6b;
    do {
      sVar7 = sVar7 + -1;
    } while (sVar7 != 0);
    LOCK();
    UNLOCK();
    return pbVar2;
  }
  bVar3 = &stack0xfffffffc < &DAT_00000004;
  cVar6 = (int)&local_8 < 0;
  cVar5 = &stack0x00000000 == &DAT_00000008;
  cVar4 = (POPCOUNT((uint)&local_8 & 0xff) & 1U) == 0;
  uVar1 = FUN_00848ea2();
  pbVar2 = (byte *)(CONCAT31((int3)(CONCAT22((short)((uint)uVar1 >> 0x10),
                                             CONCAT11((cVar6 << 7 | cVar5 << 6 | in_AF << 4 |
                                                       cVar4 << 2 | 2U | bVar3) +
                                                      (char)((uint)unaff_EBX >> 8),(char)uVar1)) >>
                                   8),(char)uVar1) ^ 0x3b);
  local_8 = (undefined4 *)((int)local_8 + 0xae);
  LOCK();
  UNLOCK();
  func_0x16d4e772(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar7 = 0x34;
  do {
    sVar7 = sVar7 + -1;
  } while (sVar7 != 0);
  LOCK();
  UNLOCK();
  return pbVar2;
}

