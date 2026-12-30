// FUN_00496eee at 00496eee

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00496eee(void)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int unaff_EDI;
  int *piStack00000030;
  int in_stack_00000090;
  
  piVar4 = *(int **)(unaff_EDI + 8);
  piStack00000030 = piVar4;
  if (piVar4 != *(int **)(unaff_EDI + 0xc)) {
    do {
      iVar1 = *piVar4;
      iVar2 = *(int *)(iVar1 + 100);
      piStack00000030 = piVar4;
      if (iVar2 != 0) {
        FUN_0048fb00(iVar2,*(int *)(unaff_EDI + 0xc) - *(int *)(unaff_EDI + 8) >> 2);
      }
      if (*(int *)(iVar1 + 0x494) != 0) {
        pfVar3 = (float *)FUN_00407b90();
        FUN_0049ee80(*pfVar3 * 100.0,pfVar3[1] * 100.0,pfVar3[2] * 100.0,pfVar3[3]);
        piVar4 = piStack00000030;
        unaff_EDI = in_stack_00000090;
      }
      piVar4 = piVar4 + 1;
      piStack00000030 = piVar4;
    } while (piVar4 != *(int **)(unaff_EDI + 0xc));
  }
  thunk_FUN_01069230();
  FUN_004972c0(in_stack_00000090);
  FUN_00498560();
  FUN_0059ad40("Done!\n");
  FUN_004983b0();
  return in_stack_00000090;
}

