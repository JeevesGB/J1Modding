// FUN_009237df at 009237df

/* WARNING: Instruction at (ram,0x00923896) overlaps instruction at (ram,0x00923892)
    */
/* WARNING: Removing unreachable block (ram,0x0092383a) */
/* WARNING: Removing unreachable block (ram,0x00923849) */

undefined8 FUN_009237df(void)

{
  short sVar1;
  int extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 in_stack_00000010;
  
  FUN_009237f4();
  LOCK();
  UNLOCK();
  func_0x16e290c4(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),
                  (int)*(undefined6 *)
                        CONCAT22((short)((uint)extraout_EDX >> 0x10),
                                 CONCAT11((char)((uint)extraout_EDX >> 8) -
                                          *(char *)(extraout_ECX + 0x49),(char)extraout_EDX)),
                  extraout_ECX);
  sVar1 = 0x31;
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(extraout_EDX_00,in_stack_00000010._1_4_);
}

