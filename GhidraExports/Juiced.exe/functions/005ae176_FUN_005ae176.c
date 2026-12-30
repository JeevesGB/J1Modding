// FUN_005ae176 at 005ae176

/* WARNING: Removing unreachable block (ram,0x005ae1c0) */

void __fastcall FUN_005ae176(int param_1)

{
  undefined4 *unaff_ESI;
  bool bVar1;
  
  DAT_0075e02c = param_1 + 1;
  if (param_1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar1 = param_1 != DAT_007181d4;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = param_1;
  if (bVar1) {
    unaff_ESI[5] = 0;
    unaff_ESI[3] = unaff_ESI[2];
    *unaff_ESI = 0;
    unaff_ESI[1] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

