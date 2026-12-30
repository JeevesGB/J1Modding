// FUN_006fe8dc at 006fe8dc

/* WARNING: Instruction at (ram,0x006fe8f5) overlaps instruction at (ram,0x006fe8f4)
    */

void __fastcall FUN_006fe8dc(int param_1,int param_2)

{
  byte bVar1;
  code *pcVar2;
  uint *puVar3;
  char cVar4;
  byte bVar5;
  char cVar8;
  byte *in_EAX;
  uint uVar6;
  undefined3 uVar9;
  char *pcVar7;
  int extraout_ECX;
  int unaff_EBX;
  char *unaff_EDI;
  byte in_AF;
  undefined2 in_FPUStatusWord;
  
  bVar1 = *in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
  bVar5 = *in_EAX;
  if (SCARRY1(bVar1,(char)in_EAX)) goto code_r0x006fe922;
  uVar6 = (uint)in_EAX ^ 0x3c8efa;
  in_EAX = (byte *)CONCAT31((int3)(uVar6 >> 8),(char)uVar6 + (char)(uVar6 >> 8));
  unaff_EDI[0x3cf5c2] = unaff_EDI[0x3cf5c2];
  puVar3 = (uint *)((int)in_EAX * 2);
  *puVar3 = *puVar3 | (uint)in_EAX;
  param_1 = param_1 + -1;
  if (param_1 == 0 || *puVar3 == 0) {
    while( true ) {
      *in_EAX = *in_EAX + (byte)in_EAX;
      *(byte *)(param_2 + 0x17) = *(byte *)(param_2 + 0x17) & (byte)in_EAX;
      unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0xd1,(char)unaff_EBX));
      uVar9 = (undefined3)((uint)in_EAX >> 8);
      cVar4 = *(char *)(unaff_EBX + ((uint)in_EAX & 0xff));
      pcRam00000040 = (char *)CONCAT31(uVar9,cVar4);
      *pcRam00000040 = *pcRam00000040 + cVar4;
      bVar5 = cVar4 + (char)((uint)param_2 >> 8);
      unaff_EDI = (char *)0x0;
      *(char *)CONCAT31(uVar9,bVar5) = *(char *)CONCAT31(uVar9,bVar5) + bVar5;
      bVar1 = 9 < (bVar5 & 0xf) | in_AF;
      uVar6 = CONCAT31(uVar9,bVar5 + bVar1 * -6) & 0xffffff0f;
      cVar4 = (char)uVar6;
      cVar8 = (char)((uint)in_EAX >> 8) - bVar1;
      pcVar7 = (char *)CONCAT22((short)(uVar6 >> 0x10),CONCAT11(cVar8,cVar4));
      *pcVar7 = *pcVar7 + cVar4;
      *pcVar7 = *pcVar7 + cVar4;
      *pcVar7 = *pcVar7 + cVar4;
      cVar4 = cRam0000003f;
      uVar9 = (undefined3)((uint)pcVar7 >> 8);
      pcVar7 = (char *)CONCAT31(uVar9,cRam0000003f);
      *pcVar7 = *pcVar7 + cRam0000003f;
      bVar5 = cVar4 + (char)param_2;
      in_AF = 9 < (bVar5 & 0xf) | bVar1;
      uVar6 = CONCAT31(uVar9,bVar5 + in_AF * -6) & 0xffffff0f;
      in_EAX = (byte *)CONCAT22((short)(uVar6 >> 0x10),CONCAT11(cVar8 - in_AF,(char)uVar6));
code_r0x006fe922:
      if (bVar5 != 0) break;
      *in_EAX = *in_EAX + (char)((uint)in_EAX >> 8);
      param_2 = param_2 + 1;
    }
    *(undefined2 *)unaff_EDI = in_FPUStatusWord;
    func_0x99999999();
    param_1 = extraout_ECX;
  }
  *unaff_EDI = *unaff_EDI >> ((byte)param_1 & 0x1f);
  pcVar2 = (code *)swi(1);
  (*pcVar2)();
  return;
}

