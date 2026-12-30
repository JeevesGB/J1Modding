// FUN_004ffef0 at 004ffef0

void FUN_004ffef0(void)

{
  int *unaff_EBX;
  int local_40 [4];
  int local_30 [4];
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_004fa0c0();
  FUN_004ff7b0();
  if (local_40 != unaff_EBX) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  if (local_30 != unaff_EBX + 4) {
    thunk_FUN_01060c70();
  }
  unaff_EBX[8] = local_20;
  unaff_EBX[10] = local_18;
  unaff_EBX[0xb] = local_14;
  unaff_EBX[0xc] = local_10;
  unaff_EBX[0xd] = local_c;
  unaff_EBX[0xe] = local_8;
  if (local_30[0] != 0) {
    FUN_0059ade0();
  }
  if (local_40[0] != 0) {
    FUN_0059ade0();
  }
  return;
}

