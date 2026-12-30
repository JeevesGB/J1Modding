// FUN_00408ec0 at 00408ec0

void FUN_00408ec0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  if ((((byte)DAT_0071d710 & 8) == 0) && (unaff_ESI[2] != 0)) {
    if (((unaff_ESI[4] == 0) && (unaff_ESI[8] == -1)) || (param_2 != 0)) {
      thunk_FUN_01060c40();
    }
    iVar1 = FUN_00409230();
    if ((iVar1 == 0) && (unaff_ESI[8] != -1)) {
      iVar1 = unaff_ESI[6];
      iVar2 = (**(code **)(*unaff_ESI + 4))(0,unaff_ESI[8],iVar1,48000,0,0xf,0xf);
      unaff_ESI[4] = iVar2;
      if (*(int **)(SUB_0075dc74 + 0x44) != (int *)0x0) {
        (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))(0x3f800000,0);
      }
      if (iVar1 != 0) {
        Sleep(500);
        iVar1 = FUN_0051cad0();
        if (iVar1 == 0) {
          FUN_0051cb30();
        }
      }
      if (*(int **)(SUB_0075dc74 + 0x44) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00408f96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(SUB_0075dc74 + 0x44) + 4))(0x3f800000,0);
        return;
      }
    }
  }
  return;
}

