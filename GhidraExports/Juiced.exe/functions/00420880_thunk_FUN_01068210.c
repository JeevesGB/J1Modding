// thunk_FUN_01068210 at 00420880

/* WARNING: Removing unreachable block (ram,0x010683df) */
/* WARNING: Removing unreachable block (ram,0x0106839b) */
/* WARNING: Removing unreachable block (ram,0x01068357) */
/* WARNING: Removing unreachable block (ram,0x01068379) */
/* WARNING: Removing unreachable block (ram,0x010683bd) */
/* WARNING: Removing unreachable block (ram,0x01068411) */

void __thiscall thunk_FUN_01068210(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  bool bVar5;
  
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  unaff_EDI[1] = 1;
  *unaff_EDI = &PTR_LAB_006ee0b4;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break(param_1);
  }
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar4 = iVar2 + 2;
  unaff_EDI[5] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[8] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar3 = iVar2 + 3;
  unaff_EDI[9] = 0;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xc] = iVar4;
  if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar4 = iVar2 + 4;
  unaff_EDI[0xd] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x10] = iVar3;
  if (iVar3 != iVar1) {
    unaff_EDI[0x11] = 0;
    if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    unaff_EDI[0x12] = 0;
    unaff_EDI[0x13] = 0;
    unaff_EDI[0x14] = iVar4;
    if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_0075e02c = iVar2 + 6;
    unaff_EDI[0x15] = 0;
    if (iVar2 + 5 == iVar1) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    thunk_FUN_01060f30();
    iVar1 = DAT_0075e02c;
    if (DAT_0075e02c != DAT_007181d4) {
      bVar5 = DAT_0075e02c != DAT_007181d4;
      DAT_0075e02c = DAT_0075e02c + 1;
      unaff_EDI[0x1c] = 0;
      unaff_EDI[0x1d] = 0;
      unaff_EDI[0x1e] = iVar1;
      if (bVar5) {
        bVar5 = DAT_0075dcbc == (undefined4 *)0x0;
        unaff_EDI[0x1f] = 0;
        if (bVar5) {
          DAT_0075dcbc = unaff_EDI;
        }
        unaff_EDI[0x16] = param_2;
        unaff_EDI[3] = unaff_EDI[2];
        unaff_EDI[0x1d] = unaff_EDI[0x1c];
        unaff_EDI[0xb] = unaff_EDI[10];
        unaff_EDI[0xf] = unaff_EDI[0xe];
        unaff_EDI[0x13] = unaff_EDI[0x12];
        unaff_EDI[7] = unaff_EDI[6];
        unaff_EDI[0x17] = 0x32;
        return;
      }
                    /* WARNING: Subroutine does not return */
      __break();
    }
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

