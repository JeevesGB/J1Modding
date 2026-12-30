// FUN_00551a60 at 00551a60

void __fastcall FUN_00551a60(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_005341c0();
  piVar1 = (int *)FUN_0049f630();
  piVar3 = param_1 + 0x32;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  FUN_0054c8d0();
  (**(code **)(*param_1 + 4))();
  return;
}

