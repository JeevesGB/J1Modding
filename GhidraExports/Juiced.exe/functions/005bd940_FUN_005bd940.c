// FUN_005bd940 at 005bd940

void FUN_005bd940(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  if (param_1 != 0) {
    in_EAX[1] = &DAT_006fd880;
    in_EAX[0x2d] = &PTR_FUN_006ee1bc;
    in_EAX[0x2e] = 1;
  }
  FUN_005ba1d0(0);
  *in_EAX = &PTR_FUN_006fddb0;
  iVar1 = DAT_0075e844;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006fddac;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  return;
}

