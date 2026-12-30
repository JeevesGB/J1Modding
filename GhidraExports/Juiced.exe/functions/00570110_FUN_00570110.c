// FUN_00570110 at 00570110

byte __fastcall FUN_00570110(int param_1)

{
  int in_EAX;
  int iVar1;
  int unaff_EDI;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    iVar1 = FUN_005700b0();
    if (iVar1 == -1) {
      return 0;
    }
    if (iVar1 == unaff_EDI) {
      return 1;
    }
  }
  iVar1 = FUN_0056fd30(iVar1 + in_EAX);
  return -(iVar1 != 0) & 2;
}

