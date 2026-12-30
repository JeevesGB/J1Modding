// FUN_0055c4d0 at 0055c4d0

/* WARNING: Removing unreachable block (ram,0x0055c5c7) */

void FUN_0055c4d0(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_ESI;
  bool bVar7;
  
  iVar4 = DAT_0075e02c;
  iVar3 = DAT_007181d4;
  iVar5 = DAT_0075e02c + 1;
  bVar7 = DAT_0075e02c == DAT_007181d4;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_LAB_006f93dc;
  if (bVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar1 = unaff_ESI + 2;
  *puVar1 = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = iVar4;
  if (iVar4 == iVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = iVar4 + 2;
  unaff_ESI[5] = 0;
  if (iVar5 == iVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = iVar5;
  if (iVar5 == iVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar5 = iVar4 + 3;
  unaff_ESI[9] = 0;
  if (iVar6 == iVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = iVar6;
  if (iVar6 == iVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar4 + 4;
  unaff_ESI[0xd] = 0;
  if (iVar5 == iVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = iVar5;
  if (iVar5 != iVar3) {
    unaff_ESI[0x11] = 0;
    unaff_ESI[0x12] = 0;
    unaff_ESI[0x16] = 0;
    unaff_ESI[0x14] = 0;
    unaff_ESI[0x13] = 0;
    unaff_ESI[0x19] = 0;
    DAT_0075e25c = 0;
    thunk_FUN_010675e0(unaff_ESI + 0xe);
    FUN_0055d360(puVar1,*puVar1);
    FUN_0055d290();
    unaff_ESI[0xb] = unaff_ESI[10];
    unaff_ESI[0xbf] = 0;
    *(undefined2 *)(unaff_ESI + 0xab) = 0;
    unaff_ESI[0x1a] = 0;
    unaff_ESI[0xbb] = 0;
    unaff_ESI[0xbc] = 0;
    unaff_ESI[0xbd] = 0;
    unaff_ESI[0xbe] = 0;
    unaff_ESI[0x15] = 1;
    pcVar2 = (char *)(unaff_ESI + 0x9b);
    pcVar2[0] = 'g';
    pcVar2[1] = 'a';
    pcVar2[2] = 'm';
    pcVar2[3] = 'e';
    pcVar2 = (char *)(unaff_ESI + 0x9c);
    pcVar2[0] = 's';
    pcVar2[1] = 't';
    pcVar2[2] = 'a';
    pcVar2[3] = 't';
    pcVar2 = (char *)(unaff_ESI + 0x9d);
    pcVar2[0] = 's';
    pcVar2[1] = '.';
    pcVar2[2] = 'g';
    pcVar2[3] = 'a';
    pcVar2 = (char *)(unaff_ESI + 0x9e);
    pcVar2[0] = 'm';
    pcVar2[1] = 'e';
    pcVar2[2] = 's';
    pcVar2[3] = 'p';
    pcVar2 = (char *)(unaff_ESI + 0x9f);
    pcVar2[0] = 'y';
    pcVar2[1] = '.';
    pcVar2[2] = 'c';
    pcVar2[3] = 'o';
    *(undefined2 *)(unaff_ESI + 0xa0) = 0x6d;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

