// FUN_007d3de0 at 007d3de0

/* WARNING: Instruction at (ram,0x007d3e96) overlaps instruction at (ram,0x007d3e92)
    */
/* WARNING: Removing unreachable block (ram,0x007d3e3c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_007d3de0(void)

{
  undefined4 *puVar1;
  undefined6 uVar2;
  undefined1 uVar3;
  undefined4 in_EAX;
  char *pcVar4;
  uint uVar5;
  byte extraout_CL;
  undefined2 extraout_DX;
  undefined4 extraout_EDX;
  undefined2 unaff_SI;
  undefined2 in_SS;
  undefined2 in_DS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar6;
  
                    /* WARNING: Call to offcut address within same function */
  func_0x007d3df5();
  puVar1 = (undefined4 *)segment(in_DS,unaff_SI);
  uVar3 = in(extraout_DX);
  uVar2 = *(undefined6 *)CONCAT31((int3)((uint)*puVar1 >> 8),uVar3);
  pcVar4 = (char *)uVar2;
  _DAT_b2240481 =
       _DAT_b2240481 << (extraout_CL & 0x1f) | _DAT_b2240481 >> 0x20 - (extraout_CL & 0x1f);
  *pcVar4 = *pcVar4 + (char)uVar2;
  uVar5 = (uint)pcVar4 ^ 0x24;
  LOCK();
  UNLOCK();
  func_0x16cd96c6(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),uVar5,in_EAX);
  sVar6 = 0x44;
  do {
    sVar6 = sVar6 + -1;
  } while (sVar6 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX,uVar5);
}

