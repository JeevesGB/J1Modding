// thunk_FUN_01059970 at 004988e0

/* WARNING: Instruction at (ram,0x01059a31) overlaps instruction at (ram,0x01059a30)
    */

int thunk_FUN_01059970(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  byte in_AF;
  bool bVar4;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *pcStack_24;
  uint uStack_20;
  char *pcStack_1c;
  int iStack_18;
  char *pcStack_14;
  uint uStack_10;
  uint uStack_c;
  
  iVar3 = 10;
  do {
    uStack_c = 0x1059983;
    thunk_FUN_01063e20();
    uVar1 = DAT_0075e02c;
    uVar2 = DAT_007181d4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uStack_c = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    uStack_c = 0x10599a5;
    __break();
  }
  bVar4 = DAT_0075e02c == DAT_007181d4;
  *(undefined4 *)(unaff_ESI + 0xf0) = 0;
  *(undefined4 *)(unaff_ESI + 0xf4) = 0;
  *(uint *)(unaff_ESI + 0xf8) = uVar1;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    uStack_c = 0x10599c2;
    __break();
  }
  DAT_0075e02c = uVar1 + 2;
  *(undefined4 *)(unaff_ESI + 0xfc) = 0;
  if (uStack_c == uVar2) {
                    /* WARNING: Subroutine does not return */
    uStack_c = 0x10599dc;
    __break();
  }
  uVar1 = uStack_c - uVar2;
  *(undefined4 *)(unaff_ESI + 0x104) = 0;
  *(undefined4 *)(unaff_ESI + 0x108) = 0;
  *(uint *)(unaff_ESI + 0x10c) = uStack_c;
  if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    uStack_c = 0x10599f7;
    __break();
  }
  uStack_10 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(uStack_c,uVar2) * 0x800 |
              (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)uVar1 < 0) * 0x80
              | (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(uVar1 & 0xff) & 1U) == 0) * 4 |
              (uint)(uStack_c < uVar2) | (uint)(in_ID & 1) * 0x200000 |
              (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
              (uint)(in_AC & 1) * 0x40000;
  pcStack_14 = (char *)0x54a05198;
  iStack_18 = 0x39a51ef3;
  pcStack_1c = (char *)0x709d18f8;
  uStack_20 = 0x2a13780c;
  pcStack_24 = (char *)0x7776bfac;
  uVar2 = FUN_007af270(&DAT_010562b4,&pcStack_24);
  uStack_c = ((uVar2 ^ (uint)pcStack_24 ^ uStack_20 ^ (uint)pcStack_1c) - iStack_18) -
             (int)pcStack_14;
  LOCK();
  UNLOCK();
  *(undefined4 *)(unaff_ESI + 0x110) = 0;
  pcStack_14 = (char *)0x1059a9a;
  func_0x00498a40();
  pcStack_14 = "suspensions.txt";
  pcStack_1c = (char *)0x1059aa5;
  func_0x00498a40();
  pcStack_1c = "exhausts.txt";
  pcStack_24 = (char *)0x1059ab0;
  func_0x00498a40();
  pcStack_24 = "wheels.txt";
  func_0x00498a40();
  func_0x00498a40();
  func_0x00498a40();
  func_0x00498a40();
  func_0x00498a40();
  func_0x00498a40();
  func_0x00498a40();
  *(undefined4 *)(unaff_ESI + 0x100) = 0;
  return unaff_ESI;
}

