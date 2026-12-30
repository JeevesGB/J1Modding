// FUN_0059ecc9 at 0059ecc9

void __fastcall FUN_0059ecc9(int param_1)

{
  int in_EAX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  if (in_EAX == param_1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = in_EAX;
  if (in_EAX == param_1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  FUN_00429820(*unaff_EDI,unaff_EDI[1]);
  unaff_ESI[4] = unaff_EDI[4];
  FUN_0059ed60();
  return;
}

