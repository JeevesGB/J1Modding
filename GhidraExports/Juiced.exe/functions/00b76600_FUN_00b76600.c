// FUN_00b76600 at 00b76600

/* WARNING: Instruction at (ram,0x00b7669f) overlaps instruction at (ram,0x00b7669b)
    */
/* WARNING: Removing unreachable block (ram,0x00b76647) */

undefined4 FUN_00b76600(void)

{
  short sVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined2 extraout_DX;
  byte *unaff_EBX;
  undefined1 unaff_SI;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined3 uStackY_17;
  int *piStack_c;
  
  LOCK();
  UNLOCK();
  func_0x1707bed1(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x200;
  piStack_c = (int *)0xb765d0;
  do {
    iVar2 = *piStack_c;
    piStack_c = piStack_c + 1;
    *unaff_EBX = *unaff_EBX & (byte)((ushort)extraout_DX >> 8);
    *(char *)(iVar2 + -0x7c6f0fcd) = *(char *)(iVar2 + -0x7c6f0fcd) + (char)extraout_DX;
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  uStackY_17 = (undefined3)((uint)in_EAX >> 8);
  LOCK();
  UNLOCK();
  return CONCAT13(unaff_SI,uStackY_17);
}

