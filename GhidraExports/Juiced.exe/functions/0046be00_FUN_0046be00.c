// FUN_0046be00 at 0046be00

void FUN_0046be00(void)

{
  undefined4 *unaff_EDI;
  
  *unaff_EDI = &PTR_LAB_006f1628;
  FUN_005aa1c0();
  if ((unaff_EDI[3] != 0) && (*(int *)(unaff_EDI[2] + 0xac) != 0)) {
    (**(code **)(**(int **)(unaff_EDI[2] + 0xac) + 0x20))(unaff_EDI[3]);
  }
  unaff_EDI[3] = 0;
  if (unaff_EDI[2] != 0) {
    FUN_005a65d0();
    FUN_0059ade0();
    unaff_EDI[2] = 0;
  }
  FUN_004983b0();
  *unaff_EDI = &PTR_FUN_006ee1bc;
  return;
}

