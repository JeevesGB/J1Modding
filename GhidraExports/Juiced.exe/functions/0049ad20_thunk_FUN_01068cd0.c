// thunk_FUN_01068cd0 at 0049ad20

/* WARNING: Removing unreachable block (ram,0x01068d76) */

void thunk_FUN_01068cd0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4
                       )

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  bool bVar3;
  
  FUN_004094b0();
  iVar2 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = DAT_0075e02c != DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  unaff_EDI[0x54] = 0;
  unaff_EDI[0x55] = 0;
  unaff_EDI[0x56] = iVar2;
  if (bVar3) {
    unaff_EDI[0x57] = 0;
    unaff_EDI[0x1e] = param_3;
    *unaff_EDI = param_4;
    unaff_EDI[2] = unaff_EBX;
    piVar1 = (int *)((int)*(int **)(unaff_EBX + 0xc) + *(int *)(**(int **)(unaff_EBX + 0xc) + 4) + 4
                    );
    *piVar1 = *piVar1 + 1;
    unaff_EDI[3] = *(undefined4 *)(unaff_EBX + 0xc);
    if (param_2 == unaff_EDI + 5) {
      unaff_EDI[0x4d] = 0;
      unaff_EDI[0x4e] = 0;
      unaff_EDI[0x55] = unaff_EDI[0x54];
      unaff_EDI[1] = param_1;
      unaff_EDI[0x58] = 0;
      unaff_EDI[0x59] = 0;
      unaff_EDI[0x3e] = 0;
      unaff_EDI[0xc] = 0x3f800000;
      FUN_0049b300();
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

