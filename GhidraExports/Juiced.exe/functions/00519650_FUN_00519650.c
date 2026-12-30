// FUN_00519650 at 00519650

/* WARNING: Removing unreachable block (ram,0x005196ba) */

void __fastcall FUN_00519650(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  bool bVar3;
  
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = DAT_0075e02c != DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = iVar1;
  if (bVar3) {
    unaff_ESI[3] = 0;
    unaff_ESI[4] = 0;
    unaff_ESI[7] = 0;
    unaff_ESI[6] = param_3;
    unaff_ESI[5] = param_2;
    if (param_2 == 0) {
      uVar2 = FUN_00518fb0();
      unaff_ESI[5] = uVar2;
    }
    DAT_0075e120 = param_3;
    unaff_ESI[1] = *unaff_ESI;
    unaff_ESI[8] = 0x1000;
    FUN_005dd16d(unaff_ESI + 7);
    FUN_00519190();
    DAT_0075a274 = unaff_ESI;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

