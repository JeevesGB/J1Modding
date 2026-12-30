// FUN_005be120 at 005be120

void FUN_005be120(int param_1)

{
  undefined4 *in_EAX;
  
  if (param_1 != 0) {
    in_EAX[1] = &DAT_006fde10;
    in_EAX[0x2e] = &PTR_FUN_006ee1bc;
    in_EAX[0x2f] = 1;
  }
  FUN_005ba1d0(0);
  *in_EAX = &PTR_FUN_006fde20;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006fde18;
  in_EAX[0x2d] = 0;
  return;
}

