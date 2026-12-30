// FUN_009311d0 at 009311d0

/* WARNING: Instruction at (ram,0x009312b2) overlaps instruction at (ram,0x009312ae)
    */
/* WARNING: Removing unreachable block (ram,0x0093125c) */
/* WARNING: Removing unreachable block (ram,0x009312dc) */
/* WARNING: Removing unreachable block (ram,0x00931268) */
/* WARNING: Removing unreachable block (ram,0x00931312) */

undefined4 __thiscall FUN_009311d0(int param_1)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  int extraout_EDX;
  uint **unaff_EBP;
  undefined2 in_SS;
  bool in_CF;
  byte in_TF;
  byte bVar6;
  byte in_AC;
  byte bVar7;
  byte in_VIF;
  byte bVar8;
  byte in_VIP;
  byte bVar9;
  byte in_ID;
  byte bVar10;
  undefined6 uVar11;
  undefined4 in_stack_00000010;
  undefined4 local_8;
  uint *local_4;
  
  local_4 = (uint *)unaff_EBP;
  if (in_CF) {
    while ((undefined1 *)0x3 < &local_8) {
      param_1 = -0x3c5df8c6;
      local_4 = (uint *)&local_4;
    }
    local_8 = param_1;
                    /* WARNING: Call to offcut address within same function */
    uVar11 = func_0x00931216();
    out((short)((uint6)uVar11 >> 0x20),(char)uVar11);
    iVar3 = (int)uVar11 + 1;
    local_8 = local_8 + -0xa8;
    LOCK();
    UNLOCK();
    func_0x16e36ae6(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                             (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS),
                    CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 + '$') ^ 0x24);
    sVar1 = 0x50;
    do {
      sVar1 = sVar1 + -1;
    } while (sVar1 != 0);
    LOCK();
    UNLOCK();
    return in_stack_00000010;
  }
  local_8._2_2_ =
       (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8 |
       (ushort)(in_AC & 1) * 4;
  bVar6 = (in_TF & 1) != 0;
  bVar10 = (in_ID & 1) != 0;
  bVar7 = (in_AC & 1) != 0;
  bVar9 = 0;
  bVar8 = 0;
  local_8 = CONCAT22(local_8._2_2_,in_SS);
  func_0x16e36b84();
  local_8._2_2_ =
       (ushort)(bVar10 & 1) * 0x20 | (ushort)(bVar9 & 1) * 0x10 | (ushort)(bVar8 & 1) * 8 |
       (ushort)(bVar7 & 1) * 4;
  bVar6 = (bVar6 & 1) != 0;
  func_0x16e36b9c();
  uVar5 = extraout_ECX;
  if ((bVar6 & 1) != 0) {
    uVar5 = 0x7be;
  }
  local_8._0_2_ = 0xbbf;
  local_8._2_2_ = 2;
  local_4 = (uint *)0x93129c;
  uVar4 = 0;
  do {
    uVar4 = uVar4 ^ *local_4;
    local_4 = local_4 + 1;
    local_8._0_2_ = (short)local_8 + -1;
  } while ((short)local_8 != 0);
  if ((0x6a2 < (int)uVar4) && (extraout_EDX != 0x24)) {
    pcVar2 = (code *)swi(3);
    uVar5 = (*pcVar2)();
    return uVar5;
  }
  while ((undefined1 *)0x3 < &local_8) {
    uVar5 = 0xc3a211ae;
    unaff_EBP = &local_4;
  }
  local_8 = uVar5;
  local_4 = (uint *)unaff_EBP;
  uVar5 = FUN_009313b3();
  iVar3 = iRam0092dc5f;
  iRam0092dc5f = iRam0092dc5f + 0x34;
  LOCK();
  UNLOCK();
  LOCK();
  iRam0092dc57 = *(int *)(iVar3 + 1) + 0x1c55;
  UNLOCK();
  PTR_LAB_0092dc5b = (undefined *)0xe20004c2;
  return uVar5;
}

