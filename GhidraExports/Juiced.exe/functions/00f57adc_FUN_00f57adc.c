// FUN_00f57adc at 00f57adc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f57adc(int param_1)

{
  char cVar1;
  int iVar2;
  int extraout_var;
  int iVar3;
  char local_14 [16];
  
  FUN_00f56abc(param_1);
  iVar3 = extraout_var;
  if (*(int *)(extraout_var + 4 + param_1 * 8) == 0) {
    cVar1 = FUN_00f5782c(param_1);
    _sprintf(local_14,"",(int)cVar1);
    iVar2 = (*FUN_0041d06a)(local_14,0xc0000000,3,0,3,0,0,iVar3,0);
    if (iVar2 == -1) {
      iVar2 = (*FUN_0041d06a)(local_14,0x80000000,3,0,3,0,0);
    }
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    *(int *)(iVar3 + 4 + param_1 * 8) = iVar2;
  }
  return *(undefined4 *)(iVar3 + 4 + param_1 * 8);
}

