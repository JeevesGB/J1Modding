// FUN_0055b7e0 at 0055b7e0

void FUN_0055b7e0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  in_EAX[1] = 1;
  *in_EAX = &PTR_FUN_006f9360;
  puVar3 = in_EAX + 0xe;
  iVar6 = 4;
  while( true ) {
    iVar5 = iVar4 + 1;
    if (iVar4 == iVar1) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3[1] = iVar4;
    if (iVar4 == iVar1) break;
    puVar3[2] = 0;
    iVar2 = DAT_0075e1c4;
    puVar3 = puVar3 + 8;
    iVar6 = iVar6 + -1;
    iVar4 = iVar5;
    if (iVar6 == 0) {
      DAT_0075e02c = iVar5;
      if (DAT_0075e1c4 != 0) {
        *(int *)(DAT_0075e1c4 + 4) = *(int *)(DAT_0075e1c4 + 4) + 1;
      }
      in_EAX[3] = 0;
      in_EAX[4] = 0;
      in_EAX[5] = 0;
      in_EAX[6] = 0;
      in_EAX[7] = 0;
      in_EAX[8] = 0;
      in_EAX[0x29] = 0;
      in_EAX[0x9d] = 0;
      in_EAX[0x9e] = 0;
      in_EAX[2] = iVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

