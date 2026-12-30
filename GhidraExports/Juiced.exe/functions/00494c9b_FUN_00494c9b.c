// FUN_00494c9b at 00494c9b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00494c9b(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  bool in_ZF;
  float10 fVar3;
  
  if (!in_ZF) {
    fVar3 = (float10)FUN_004f72c0();
    if ((((param_2 != 0) || (*(float *)(unaff_EDI + 0x10c) == 0.0)) &&
        (_DAT_00724514 < (float)fVar3)) && (*(int *)(unaff_EDI + 0xdc) != 0)) {
      piVar2 = *(int **)(unaff_EDI + 0xb0);
      if ((float)fVar3 < _DAT_00724510) {
        piVar2 = *(int **)(unaff_EDI + 0xb4);
      }
      if (piVar2 != (int *)0x0) {
        fVar3 = (float10)FUN_00407ae0();
        iVar1 = FUN_00424210((float)(fVar3 * (float10)2000.0 - (float10)1000.0));
        (**(code **)(*piVar2 + 0x1c))
                  (*(float *)(unaff_EDI + 0x144) * *(float *)(unaff_EDI + 0x134) * _DAT_00724518);
        (**(code **)(*piVar2 + 0x34))(DAT_00767940);
        (**(code **)(*piVar2 + 0x2c))(DAT_00716890);
        (**(code **)(*piVar2 + 4))();
        (**(code **)(*piVar2 + 0x20))(iVar1 + 48000);
        *(undefined4 *)(unaff_EDI + 0xdc) = 0;
      }
    }
    if (0.2 < *(float *)(unaff_EDI + 0x10c)) {
      *(undefined4 *)(unaff_EDI + 0xdc) = 1;
    }
  }
  return;
}

