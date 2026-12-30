// FUN_00500270 at 00500270

void FUN_00500270(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int in_stack_00000020;
  
  iVar1 = param_2 * 2 + 2;
  if (iVar1 < param_3) {
    thunk_FUN_00500290(unaff_ESI,unaff_EBP,unaff_EBX);
    return;
  }
  if (iVar1 == param_3) {
    FUN_004ff7b0();
  }
  FUN_004fa0c0();
  FUN_00500510(param_1,param_2);
  if (in_stack_00000020 != 0) {
    FUN_0059ade0();
  }
  if (param_4 != 0) {
    FUN_0059ade0();
  }
  return;
}

