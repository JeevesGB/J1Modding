// FUN_00591820 at 00591820

void __fastcall FUN_00591820(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  int in_stack_00000014;
  
  do {
    puVar1 = (undefined4 *)(unaff_ESI + (int)param_1);
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    puVar2 = param_1 + 4;
    param_2 = param_2 + -1;
    param_1[3] = puVar1[3];
    param_1 = puVar2;
  } while (param_2 != 0);
  *(undefined4 **)(in_stack_00000014 + 4) = puVar2;
  return;
}

