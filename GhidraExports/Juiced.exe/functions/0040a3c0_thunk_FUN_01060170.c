// thunk_FUN_01060170 at 0040a3c0

void thunk_FUN_01060170(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *unaff_EDI;
  byte in_AF;
  bool bVar4;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *pcStack_c;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar4 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_EDI = &PTR_FUN_006ed968;
  unaff_EDI[1] = 1;
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 1;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    pcStack_c = (char *)0x10601a7;
    __break();
  }
  unaff_EDI[4] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    pcStack_c = (char *)0x10601b9;
    __break();
  }
  pcStack_c = (char *)0x1;
  unaff_EDI[7] = 0;
  puVar3 = (undefined1 *)FUN_004eea60();
  unaff_EDI[5] = puVar3;
  unaff_EDI[4] = puVar3;
  unaff_EDI[7] = puVar3 + 1;
  unaff_EDI[5] = puVar3;
  *puVar3 = 0;
  pcStack_c = (char *)((uint)(in_NT & 1) * 0x4000 | (uint)SCARRY4((int)&pcStack_c,4) * 0x800 |
                       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                       (uint)((int)&stack0xfffffff8 < 0) * 0x80 |
                       (uint)(&stack0x00000000 == &DAT_00000008) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                       (uint)((POPCOUNT((uint)&stack0xfffffff8 & 0xff) & 1U) == 0) * 4 |
                       (uint)((undefined1 *)0xfffffffb < &pcStack_c) | (uint)(in_ID & 1) * 0x200000
                       | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                      (uint)(in_AC & 1) * 0x40000);
  FUN_007af270(&DAT_010563c8,&pcStack_c);
  pcStack_c = (char *)0x10601f6;
  FUN_00409370();
  unaff_EDI[0xc] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xf] = 0;
  pcStack_c = (char *)0x106020c;
  thunk_FUN_01062890();
  pcStack_c = (char *)0x1060214;
  thunk_FUN_01061200();
  pcStack_c = (char *)0x1060219;
  FUN_00489890();
  pcStack_c = "arcadecollection.txt";
  FUN_00489a00();
  return;
}

