// FUN_00d8f7f0 at 00d8f7f0

/* WARNING: Instruction at (ram,0x00d8f801) overlaps instruction at (ram,0x00d8f7fe)
    */
/* WARNING: Removing unreachable block (ram,0x00d8f834) */

uint FUN_00d8f7f0(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  code *pcVar4;
  uint in_EAX;
  uint uVar5;
  char extraout_CL;
  int unaff_EBX;
  undefined4 *puVar6;
  bool in_CF;
  char cVar7;
  undefined6 uVar8;
  short local_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  
  if (in_CF) {
    return in_EAX;
  }
  func_0x172950be();
  local_c = 0x4e;
  puVar6 = (undefined4 *)0xd8f7d4;
  uStack_6 = 0x4457;
  uStack_8 = 0xa3;
  uStack_7 = 0xa7;
  do {
    puVar3 = (undefined1 *)*puVar6;
    puVar1 = puVar3 + CONCAT22(uStack_6,CONCAT11(uStack_7,uStack_8));
    uStack_8 = SUB41(puVar1,0);
    uStack_7 = (undefined1)((uint)puVar1 >> 8);
    uStack_6 = (undefined2)((uint)puVar1 >> 0x10);
    puVar6 = puVar6 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  if (0x7f0 < ((uint)puVar1 | 1)) {
    uVar5 = (((uint)puVar1 | 1) - 0x7f1) * 0x10000;
    cVar7 = uVar5 < 0x1c;
    if (uVar5 != 0x1c) {
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return uVar5;
    }
    uVar8 = (**(code **)(in_EAX + 0x24548bcc))();
    *(char *)(unaff_EBX + -0x742fccee) = (*(char *)(unaff_EBX + -0x742fccee) - extraout_CL) - cVar7;
    uVar2 = in((short)((uint6)uVar8 >> 0x20));
    *puVar3 = uVar2;
    in_EAX = (uint)uVar8 & 0xffffff10;
  }
  return in_EAX;
}

