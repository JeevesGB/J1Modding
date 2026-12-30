// FUN_005c9b46 at 005c9b46

void FUN_005c9b46(void)

{
  int *in_EAX;
  bool in_ZF;
  
  if (!in_ZF) {
    *in_EAX = (int)&DAT_006fe610;
    in_EAX[0x30] = (int)&PTR_FUN_006ee1bc;
    in_EAX[0x31] = 1;
  }
  FUN_00533f10(2,0);
  *(undefined ***)((int)in_EAX + *(int *)(*in_EAX + 4)) = &PTR_LAB_006fe60c;
  in_EAX[0x29] = 2;
  *(undefined ***)((int)in_EAX + *(int *)(*in_EAX + 4)) = &PTR_LAB_006fe618;
  return;
}

