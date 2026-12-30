// FUN_0055f9f0 at 0055f9f0

void FUN_0055f9f0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_EAX;
  bool bVar5;
  
  iVar3 = DAT_0075e02c;
  iVar2 = DAT_007181d4;
  bVar5 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  in_EAX[1] = 1;
  *in_EAX = &PTR_FUN_006f96c8;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = iVar3;
  iVar4 = DAT_0075e1c4;
  if (iVar3 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar5 = DAT_0075e1c4 != 0;
  in_EAX[7] = 0;
  if (bVar5) {
    piVar1 = (int *)(iVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  in_EAX[3] = 0;
  in_EAX[8] = 0;
  in_EAX[2] = iVar4;
  return;
}

