// thunk_FUN_010653c0 at 0040aa30

void thunk_FUN_010653c0(void)

{
  char *pcVar1;
  int unaff_ESI;
  int unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar2;
  uint uStack_4;
  
  if (unaff_EDI != unaff_ESI + 0x20) {
                    /* WARNING: Subroutine does not return */
    uStack_4 = 0x10653d1;
    FUN_004093f0();
  }
  uStack_4 = unaff_ESI + 0x10;
  FUN_0040a8d0(unaff_EDI);
  uStack_4 = 0x10653e0;
  uVar2 = thunk_FUN_010651e0();
  *(undefined8 *)(unaff_ESI + 0x30) = uVar2;
  uStack_4 = 0x10653ee;
  FUN_004096a0();
  *(undefined4 *)(unaff_ESI + 4) = 1;
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  uStack_4 = 0x106540d;
  FUN_0042a5e0();
  uStack_4 = *(uint *)(SUB_0075dc74 + 0x8c);
  FUN_0042a900();
  if (s_CMSCalendar_00714d44[0] != '\0') {
    uStack_4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
               (uint)(s_CMSCalendar_00714d44[0] < '\0') * 0x80 | (uint)(in_AF & 1) * 0x10 |
               (uint)((POPCOUNT(s_CMSCalendar_00714d44[0]) & 1U) == 0) * 4 |
               (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
               (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    pcVar1 = (char *)FUN_007af270(&DAT_0105647c,&uStack_4);
    do {
      pcVar1[-0xffffffff00000004] = '\0';
      pcVar1[-0xffffffff00000003] = '\0';
      pcVar1[-0xffffffff00000002] = '\0';
      pcVar1[-0xffffffff00000001] = '\0';
      pcVar1 = pcVar1 + 0x4c;
    } while (*pcVar1 != '\0');
  }
  return;
}

