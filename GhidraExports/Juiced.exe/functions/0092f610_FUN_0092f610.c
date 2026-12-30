// FUN_0092f610 at 0092f610

/* WARNING: Instruction at (ram,0x0092f6f5) overlaps instruction at (ram,0x0092f6f1)
    */
/* WARNING: Removing unreachable block (ram,0x0092f757) */
/* WARNING: Removing unreachable block (ram,0x0092f69e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong __fastcall FUN_0092f610(undefined4 param_1)

{
  code *pcVar1;
  uint *puVar2;
  uint *in_EAX;
  char extraout_CL;
  undefined4 extraout_ECX;
  char *pcVar3;
  uint *unaff_EBP;
  uint uVar4;
  undefined2 in_SS;
  byte in_TF;
  byte bVar5;
  bool in_OF;
  byte in_AC;
  byte bVar6;
  byte in_VIF;
  byte bVar7;
  byte in_VIP;
  byte bVar8;
  byte in_ID;
  byte bVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  short sVar12;
  undefined4 local_8;
  uint *local_4;
  
  local_4 = unaff_EBP;
  if (!in_OF) {
    local_8._2_2_ =
         (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8 |
         (ushort)(in_AC & 1) * 4;
    bVar5 = (in_TF & 1) != 0;
    bVar9 = (in_ID & 1) != 0;
    bVar6 = (in_AC & 1) != 0;
    bVar8 = 0;
    bVar7 = 0;
    local_8 = CONCAT22(local_8._2_2_,in_SS);
    local_4 = in_EAX;
    func_0x16e34fc9();
    local_8._2_2_ =
         (ushort)(bVar9 & 1) * 0x20 | (ushort)(bVar8 & 1) * 0x10 | (ushort)(bVar7 & 1) * 8 |
         (ushort)(bVar6 & 1) * 4;
    bVar5 = (bVar5 & 1) != 0;
    func_0x16e34fe1();
    puVar2 = local_4;
    local_8 = extraout_ECX;
    if ((bVar5 & 1) != 0) {
      local_8 = 0x7be;
    }
    sVar12 = 0x9e7;
    local_4 = (uint *)0x92f6e0;
    uVar4 = 0;
    do {
      uVar4 = uVar4 ^ *local_4;
      local_4 = local_4 + 1;
      sVar12 = sVar12 + -1;
    } while (sVar12 != 0);
    local_4 = unaff_EBP;
    if (0x44f < uVar4) {
      *(byte *)puVar2 = (byte)*puVar2 & (byte)puVar2;
      *(byte *)puVar2 = (byte)*puVar2 + (byte)puVar2;
    }
    while ((undefined1 *)0x3 < &local_8) {
      local_8 = 0xc3a21fd2;
      local_4 = (uint *)&local_4;
    }
    FUN_0092f7f4();
    pcVar1 = (code *)swi(1);
    uVar11 = (*pcVar1)();
    return uVar11;
  }
  while ((undefined1 *)0x3 < &local_8) {
    param_1 = 0xc3a21f7e;
    local_4 = (uint *)&local_4;
  }
  local_8 = param_1;
                    /* WARNING: Call to offcut address within same function */
  uVar10 = func_0x0092f658();
  pcVar3 = (char *)((ulonglong)uVar10 >> 0x20);
  _DAT_c1e659d3 = (int)uVar10;
  *pcVar3 = *pcVar3 + extraout_CL;
  *pcVar3 = *pcVar3 + (char)((ulonglong)uVar10 >> 0x20);
  LOCK();
  UNLOCK();
  func_0x16e34f28(CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                           (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS));
  sVar12 = 0x4f;
  do {
    sVar12 = sVar12 + -1;
  } while (sVar12 != 0);
  LOCK();
  UNLOCK();
  return CONCAT44((int)uVar10,pcVar3) ^ 0x24;
}

