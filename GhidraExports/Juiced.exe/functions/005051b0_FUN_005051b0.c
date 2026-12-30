// FUN_005051b0 at 005051b0

/* WARNING: Removing unreachable block (ram,0x00505236) */

void FUN_005051b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  undefined4 local_4;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar3 = DAT_0075e02c == DAT_007181d4;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006f6088;
  if (bVar3) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = DAT_0075e02c != iVar1;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_ESI[7] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = iVar2;
  if (bVar3) {
    unaff_ESI[10] = 0;
    unaff_ESI[2] = 0;
    unaff_ESI[3] = 0;
    unaff_ESI[4] = 0;
    unaff_ESI[5] = local_4;
    unaff_ESI[6] = 0x42480000;
    unaff_ESI[0xb] = param_1;
    unaff_ESI[8] = unaff_ESI[7];
    thunk_FUN_0106bb50(0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

