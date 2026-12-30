// FUN_0092f7f4 at 0092f7f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0092f83b) overlaps instruction at (ram,0x0092f83a)
    */
/* WARNING: Removing unreachable block (ram,0x0092f83a) */

undefined8 __fastcall FUN_0092f7f4(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar1;
  
  LOCK();
  UNLOCK();
  func_0x16e350c4(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar1 = 0x41;
                    /* WARNING: Bad instruction - Truncating control flow here */
  do {
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(param_2,in_EAX);
}

