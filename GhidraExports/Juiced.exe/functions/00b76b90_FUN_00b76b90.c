// FUN_00b76b90 at 00b76b90

/* WARNING: Instruction at (ram,0x00b76c4a) overlaps instruction at (ram,0x00b76c46)
    */
/* WARNING: Removing unreachable block (ram,0x00b76bf3) */
/* WARNING: Removing unreachable block (ram,0x00b76c7b) */
/* WARNING: Removing unreachable block (ram,0x00b76c9c) */
/* WARNING: Removing unreachable block (ram,0x00b76ca1) */
/* WARNING: Removing unreachable block (ram,0x00b76ca6) */
/* WARNING: Removing unreachable block (ram,0x00b76ca5) */
/* WARNING: Removing unreachable block (ram,0x00b76cb4) */
/* WARNING: Removing unreachable block (ram,0x00b76cb9) */
/* WARNING: Removing unreachable block (ram,0x00b76cbe) */
/* WARNING: Removing unreachable block (ram,0x00b76c10) */
/* WARNING: Removing unreachable block (ram,0x00b76cbd) */
/* WARNING: Removing unreachable block (ram,0x00b76cdc) */
/* WARNING: Removing unreachable block (ram,0x00b76ce7) */
/* WARNING: Removing unreachable block (ram,0x00b76cfe) */

undefined4 FUN_00b76b90(void)

{
  undefined6 uVar1;
  undefined4 uVar2;
  int iVar3;
  char extraout_CL;
  char cVar4;
  undefined2 in_SS;
  int in_GS_OFFSET;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar5;
  
  iVar3 = FUN_00b76bad(&DAT_00f126c8,4);
  cVar4 = extraout_CL << 1;
  uVar1 = *(undefined6 *)(in_GS_OFFSET + iVar3);
  if (cVar4 == '\0' || (extraout_CL < '\0' != cVar4 < '\0') != cVar4 < '\0') {
    LOCK();
    UNLOCK();
    func_0x1707c47d(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
    sVar5 = 0x40;
    do {
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
    LOCK();
    UNLOCK();
    return (int)uVar1;
  }
  uVar2 = in(0x8b);
  return CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar2 + -0x24);
}

