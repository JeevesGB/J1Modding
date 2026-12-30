// FUN_00590b70 at 00590b70

void FUN_00590b70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  int iVar3;
  bool bVar4;
  
  if (param_1 != 0) {
    in_EAX[1] = &DAT_006fb460;
    in_EAX[0xf] = &PTR_FUN_006ee1bc;
    in_EAX[0x10] = 1;
  }
  *in_EAX = &PTR_FUN_006fb2e8;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006fb2e0;
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar4 = DAT_0075e02c == DAT_007181d4;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  in_EAX[4] = iVar2;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar2 + 2;
  in_EAX[5] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[8] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[9] = 0;
  in_EAX[10] = 0xffffffff;
  in_EAX[0xb] = 0xffffffff;
  return;
}

