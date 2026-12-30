// FUN_005146f0 at 005146f0

void FUN_005146f0(undefined4 param_1)

{
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0xfc) = param_1;
  (**(code **)(**(int **)(unaff_ESI + 2000) + 0xe4))(*(int **)(unaff_ESI + 2000),0x22,param_1);
  FUN_005046d0(*(undefined4 *)(unaff_ESI + 2000));
  return;
}

