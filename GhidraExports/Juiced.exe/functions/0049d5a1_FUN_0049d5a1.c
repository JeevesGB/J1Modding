// FUN_0049d5a1 at 0049d5a1

float10 __fastcall FUN_0049d5a1(int param_1,int param_2)

{
  int iVar1;
  int unaff_EBP;
  int unaff_ESI;
  bool in_ZF;
  float in_stack_00000034;
  
  if (!in_ZF) {
    iVar1 = *(int *)(*(int *)(unaff_ESI + 4) + 0x34);
    if (*(float *)(*(int *)(param_1 + 0x168) + 0x37c) <
        (15.0 / (float)iVar1) * (float)(iVar1 - *(int *)(unaff_ESI + 0xfc))) {
      *(int *)(unaff_ESI + 0x48) = param_2;
      *(int *)(unaff_ESI + 0x44) = param_2;
    }
  }
  if ((**(int **)(unaff_EBP + 0x6c) == param_2) &&
     (iVar1 = *(int *)(unaff_EBP + 0x8c),
     *(int *)(iVar1 + 4 + (*(int *)(iVar1 + 0x5120) * 5 + *(int *)(iVar1 + 0x511c)) * 0xd4) !=
     param_2)) {
    *(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 8) + 0x168) + 0x37c) = 0x41700000;
    if (*(float *)(unaff_ESI + 0x34) <= 0.95) {
      *(int *)(unaff_ESI + 0x48) = param_2;
    }
    else {
      *(undefined4 *)(unaff_ESI + 0x48) = 1;
    }
  }
  if (*(int *)(unaff_ESI + 0x118) != param_2) {
    *(int *)(unaff_ESI + 0x48) = param_2;
    *(int *)(unaff_ESI + 0x44) = param_2;
  }
  if (*(float *)(*(int *)(*(int *)(unaff_ESI + 8) + 0x168) + 0x37c) == 0.0) {
    *(int *)(unaff_ESI + 0x48) = param_2;
    *(undefined4 *)(unaff_ESI + 0x44) = 0x41200000;
  }
  *(float *)(unaff_ESI + 0xa4) = in_stack_00000034;
  return (float10)in_stack_00000034;
}

