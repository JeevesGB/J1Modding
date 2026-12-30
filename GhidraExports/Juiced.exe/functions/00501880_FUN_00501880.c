// FUN_00501880 at 00501880

int __fastcall FUN_00501880(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  int unaff_ESI;
  int local_4;
  
  iVar1 = FUN_00501b80(param_1 + 8,&stack0x00000004);
  if (iVar1 != *(int *)(param_1 + 0xc)) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  FUN_004faf90(0x1400,1);
  if (unaff_EBP != 0) {
    piVar2 = (int *)FUN_00501a10();
    *piVar2 = unaff_EBP;
    unaff_ESI = unaff_EBP;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (local_4 != 0) {
    FUN_0059ade0();
  }
  return unaff_ESI;
}

