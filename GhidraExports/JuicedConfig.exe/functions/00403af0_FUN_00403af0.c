// FUN_00403af0 at 00403af0

void __cdecl FUN_00403af0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + -4);
  *(undefined4 *)(param_2 + -4) = *param_1;
  FUN_004034a0((int)param_1,0,(param_2 + -4) - (int)param_1 >> 2,uVar1);
  return;
}

