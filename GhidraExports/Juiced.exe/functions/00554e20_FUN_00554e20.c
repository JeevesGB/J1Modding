// FUN_00554e20 at 00554e20

/* WARNING: Removing unreachable block (ram,0x00554e97) */
/* WARNING: Removing unreachable block (ram,0x00554ebd) */

void FUN_00554e20(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  int iVar3;
  bool bVar4;
  
  FUN_005564f0();
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  bVar4 = DAT_0075e02c == DAT_007181d4;
  *in_EAX = &PTR_LAB_006f9164;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0xd] = 0;
  in_EAX[0xe] = 0;
  in_EAX[0xf] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  in_EAX[0x10] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x11] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x13] = iVar3;
  if (iVar3 != iVar1) {
    in_EAX[0x14] = 0;
    in_EAX[0xe] = in_EAX[0xd];
    in_EAX[0x12] = in_EAX[0x11];
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

