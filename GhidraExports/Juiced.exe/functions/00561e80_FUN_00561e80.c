// FUN_00561e80 at 00561e80

void FUN_00561e80(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  FUN_00564050();
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  *in_EAX = &PTR_LAB_006f9818;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x118] = 0;
  in_EAX[0x119] = 0;
  in_EAX[0x11a] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar4 = iVar2 + 2;
  in_EAX[0x11b] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x11c] = 0;
  in_EAX[0x11d] = 0;
  in_EAX[0x11e] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 3;
  in_EAX[0x11f] = 0;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x16c] = 0;
  in_EAX[0x16d] = 0;
  in_EAX[0x16e] = iVar4;
  iVar2 = DAT_0075e738;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar5 = DAT_0075e738 != 0;
  in_EAX[0x16f] = 0;
  in_EAX[0x116] = 0;
  in_EAX[0x117] = 0;
  in_EAX[0x123] = 0;
  in_EAX[0x165] = 0;
  in_EAX[0x166] = 0;
  in_EAX[0x16b] = 0xffffffff;
  in_EAX[0x170] = 0;
  in_EAX[0x171] = 0;
  in_EAX[0x172] = 0;
  in_EAX[0x173] = 0;
  in_EAX[0x174] = 0;
  in_EAX[0x175] = 0;
  *(undefined2 *)(in_EAX + 0x176) = 0;
  in_EAX[0x186] = 0;
  *(undefined2 *)(in_EAX + 0x187) = 0;
  *(undefined1 *)(in_EAX + 0x120) = 0xfe;
  *(undefined1 *)((int)in_EAX + 0x481) = 0xfd;
  *(undefined1 *)((int)in_EAX + 0x482) = 0xfd;
  *(undefined1 *)((int)in_EAX + 0x483) = 0xfc;
  *(undefined1 *)(in_EAX + 0x121) = 0x1e;
  *(undefined1 *)((int)in_EAX + 0x485) = 0x66;
  *(undefined1 *)((int)in_EAX + 0x486) = 0x6a;
  *(undefined1 *)((int)in_EAX + 0x487) = 0xb2;
  if (bVar5) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  in_EAX[0x115] = iVar2;
  if (iVar2 != 0) {
    FUN_005995b0(6,FUN_005617d0,0);
    FUN_005995b0(2,&LAB_00561d00,in_EAX);
  }
  return;
}

