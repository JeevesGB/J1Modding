// FUN_005564f0 at 005564f0

/* WARNING: Removing unreachable block (ram,0x00556560) */
/* WARNING: Removing unreachable block (ram,0x00556594) */

void FUN_005564f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  bool bVar4;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  bVar4 = DAT_0075e02c == DAT_007181d4;
  *unaff_ESI = &PTR_LAB_006f91d4;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  unaff_ESI[4] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = iVar3;
  if (iVar3 != iVar1) {
    unaff_ESI[8] = 0;
    unaff_ESI[6] = unaff_ESI[5];
    unaff_ESI[2] = unaff_ESI[1];
    unaff_ESI[9] = 0;
    unaff_ESI[10] = 0;
    unaff_ESI[0xb] = 0;
    unaff_ESI[0xc] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

