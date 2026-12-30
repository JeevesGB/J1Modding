// FUN_00514680 at 00514680

void FUN_00514680(void)

{
  int unaff_ESI;
  undefined4 local_4;
  
  if ((*(int *)(unaff_ESI + 0x108) == 0x7f7fffff) || (*(int *)(unaff_ESI + 0x10c) == 0x7f7fffff)) {
    local_4 = 0.0;
  }
  else {
    local_4 = 0.5 / *(float *)(unaff_ESI + 0x10c);
  }
  (**(code **)(**(int **)(unaff_ESI + 2000) + 0xe4))(*(int **)(unaff_ESI + 2000),0x26,local_4);
  FUN_005046d0(*(undefined4 *)(unaff_ESI + 2000));
  return;
}

