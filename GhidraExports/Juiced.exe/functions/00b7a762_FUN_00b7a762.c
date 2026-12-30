// FUN_00b7a762 at 00b7a762

/* WARNING: Instruction at (ram,0x00b7a822) overlaps instruction at (ram,0x00b7a81e)
    */
/* WARNING: Removing unreachable block (ram,0x00b7a7cd) */

char * __fastcall FUN_00b7a762(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined2 in_SS;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar5;
  char *pcVar4;
  
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x00b7a786(unaff_EBP + -0x100,param_2);
  cVar2 = (char)uVar3 - (char)FUN_00c53eb0[extraout_ECX + 1];
  pcVar4 = (char *)CONCAT31((int3)((uint)uVar3 >> 8),cVar2);
  puVar1 = (uint *)(&DAT_00ab2404 + extraout_ECX);
  *puVar1 = *puVar1 << 1 | (uint)((int)*puVar1 < 0);
  *pcVar4 = *pcVar4 + cVar2;
  LOCK();
  UNLOCK();
  func_0x17080057(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar5 = 0x7a;
  do {
    sVar5 = sVar5 + -1;
  } while (sVar5 != 0);
  LOCK();
  UNLOCK();
  return pcVar4;
}

