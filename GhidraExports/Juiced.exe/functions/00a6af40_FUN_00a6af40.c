// FUN_00a6af40 at 00a6af40

/* WARNING: Instruction at (ram,0x00a6af51) overlaps instruction at (ram,0x00a6af4e)
    */
/* WARNING: Removing unreachable block (ram,0x00a6af9c) */

undefined8 __fastcall FUN_00a6af40(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined4 extraout_EDX;
  undefined2 in_SS;
  bool in_CF;
  byte in_AC;
  byte bVar1;
  byte in_VIF;
  byte bVar2;
  byte in_VIP;
  byte bVar3;
  byte in_ID;
  byte bVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar7 = 0x24bb;
  if (!in_CF) {
    bVar4 = (in_ID & 1) != 0;
    bVar1 = (in_AC & 1) != 0;
    bVar3 = 0;
    bVar2 = 0;
    uVar6 = CONCAT22((ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 |
                     (ushort)(in_VIF & 1) * 8 | (ushort)(in_AC & 1) * 4,in_SS);
    func_0x16f7080e(uVar6);
    func_0x16f70826(CONCAT22((ushort)(bVar4 & 1) * 0x20 | (ushort)(bVar3 & 1) * 0x10 |
                             (ushort)(bVar2 & 1) * 8 | (ushort)(bVar1 & 1) * 4,(short)uVar6),in_EAX,
                    uVar7);
    sVar5 = 0x39;
    do {
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
    return CONCAT44(extraout_EDX,in_EAX);
  }
  return CONCAT44(param_2,in_EAX);
}

