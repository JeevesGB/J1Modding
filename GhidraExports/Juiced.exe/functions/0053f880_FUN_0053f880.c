// FUN_0053f880 at 0053f880

void FUN_0053f880(int param_1)

{
  int iVar1;
  int *in_EAX;
  bool bVar2;
  int iStack_c;
  
  if (param_1 != 0) {
    *in_EAX = (int)&DAT_006fe600;
    in_EAX[0x2e] = (int)&PTR_FUN_006ee1bc;
    in_EAX[0x2f] = 1;
  }
  FUN_00533f10(6,0);
  *(undefined ***)((int)in_EAX + *(int *)(*in_EAX + 4)) = &PTR_LAB_006f8cd0;
  iVar1 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  in_EAX[0x29] = 0;
  in_EAX[0x2a] = 0;
  in_EAX[0x2b] = iVar1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x2c] = 0;
  in_EAX[0x2d] = 0;
  in_EAX[0x1d] = 0;
  in_EAX[0x19] = 0;
  in_EAX[0x1a] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x1c] = iStack_c;
  return;
}

