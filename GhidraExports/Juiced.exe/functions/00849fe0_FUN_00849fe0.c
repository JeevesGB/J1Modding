// FUN_00849fe0 at 00849fe0

/* WARNING: Instruction at (ram,0x0084a034) overlaps instruction at (ram,0x0084a030)
    */
/* WARNING: Removing unreachable block (ram,0x0084a0d0) */

uint FUN_00849fe0(void)

{
  byte bVar1;
  undefined6 *puVar2;
  uint uVar3;
  int unaff_EBX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined2 in_SS;
  byte bVar4;
  byte in_AF;
  bool in_ZF;
  char in_SF;
  char in_OF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  float10 extraout_ST0;
  undefined8 uVar5;
  short sVar6;
  
  if (!in_ZF && in_OF == in_SF) {
    puVar2 = (undefined6 *)FUN_0084a08a();
    uVar3 = (uint)*puVar2;
    *unaff_EDI = *unaff_ESI;
    LOCK();
    UNLOCK();
    func_0x16d4f95a(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),uVar3,
                    unaff_ESI + 1);
    sVar6 = 0x79;
    do {
      sVar6 = sVar6 + -1;
    } while (sVar6 != 0);
    LOCK();
    UNLOCK();
    return uVar3;
  }
  bVar4 = &stack0xfffffffc < &DAT_00000004;
  uVar5 = FUN_0084a00e();
  in_AF = 9 < ((byte)uVar5 & 0xf) | in_AF;
  bVar1 = (byte)uVar5 + in_AF * '\x06';
  *(int *)(unaff_EBX + -0x3b) = (int)ROUND(extraout_ST0);
  unaff_ESI[-0x11] = unaff_ESI[-0x11] + (char)((ulonglong)uVar5 >> 0x20);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (uint)(byte)(bVar1 + (0x90 < (bVar1 & 0xf0) | bVar4 | in_AF * (0xf9 < bVar1)) * '`');
}

