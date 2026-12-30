// FUN_0084e680 at 0084e680

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0084e680(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_00e89bfc == 0) {
    FUN_0083ab30(&DAT_0102f5c0);
    uVar1 = FUN_0083adb0();
    DAT_00e89bfc = FUN_00c34650(0,1,uVar1);
    if (DAT_00e89bfc == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_00c34570();
      if (iVar2 == 0xb7) {
        FUN_00c34730(DAT_00e89bfc);
        FUN_00c33f90(DAT_00e89bfc);
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

