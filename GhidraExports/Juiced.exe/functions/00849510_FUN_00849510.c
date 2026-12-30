// FUN_00849510 at 00849510

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x008496e5) overlaps instruction at (ram,0x008496e1)
    */
/* WARNING: Removing unreachable block (ram,0x0084968e) */

uint __thiscall FUN_00849510(undefined4 param_1,undefined4 param_2)

{
  undefined6 *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined2 in_SS;
  bool in_SF;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar4;
  
  if (!in_SF) {
                    /* WARNING: Call to offcut address within same function */
    func_0x00849647(param_2,param_1);
    puVar1 = (undefined6 *)func_0x2ce41221();
    pcVar2 = (char *)*puVar1;
    *pcVar2 = *pcVar2 + (char)*puVar1;
    uVar3 = (uint)pcVar2 ^ 0x24;
    LOCK();
    UNLOCK();
    func_0x16d4ef18(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),uVar3,
                    &stack0xfffffffc);
    sVar4 = 0x75;
    do {
      sVar4 = sVar4 + -1;
    } while (sVar4 != 0);
    LOCK();
    UNLOCK();
    return uVar3;
  }
                    /* WARNING: Call to offcut address within same function */
  func_0x00849546(param_2,param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

