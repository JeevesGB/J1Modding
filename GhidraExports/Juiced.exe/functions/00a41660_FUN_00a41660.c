// FUN_00a41660 at 00a41660

/* WARNING: Instruction at (ram,0x00a416ea) overlaps instruction at (ram,0x00a416e9)
    */
/* WARNING: Removing unreachable block (ram,0x00a416e9) */
/* WARNING: Removing unreachable block (ram,0x00a416f3) */

ulonglong __fastcall FUN_00a41660(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined3 uVar5;
  undefined4 extraout_EDX;
  int unaff_EBX;
  undefined2 in_SS;
  undefined4 *unaff_FS_OFFSET;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  short sVar6;
  undefined4 local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  char *pcVar4;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_00db5605;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
                    /* WARNING: Call to offcut address within same function */
  func_0x00a416a3(param_1);
  uVar3 = in((short)extraout_EDX);
  cVar1 = *(char *)(unaff_EBX + -0x7edf9800);
  uVar5 = (undefined3)((uint)uVar3 >> 8);
  cVar2 = (char)uVar3 + '$';
  pcVar4 = (char *)CONCAT31(uVar5,cVar2);
  *pcVar4 = *pcVar4 + cVar2;
  LOCK();
  UNLOCK();
  func_0x16f46f73(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar6 = 0x79;
  do {
    sVar6 = sVar6 + -1;
  } while (sVar6 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44(CONCAT31((int3)((uint)extraout_EDX >> 8),(char)extraout_EDX + cVar1),
                  CONCAT31(uVar5,cVar2)) ^ 0x24;
}

