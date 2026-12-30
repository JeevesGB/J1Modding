// thunk_FUN_01060ce0 at 00409ed0

bool thunk_FUN_01060ce0(int param_1)

{
  short sVar1;
  short *in_EAX;
  int iVar2;
  short *psVar3;
  short sVar4;
  short *psVar5;
  
  sVar4 = *in_EAX;
  psVar3 = in_EAX;
  sVar1 = sVar4;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  psVar5 = (short *)(param_1 + 0x122);
  iVar2 = FUN_0059c180();
  psVar3 = psVar5;
  if (sVar4 != 0) {
    do {
      *psVar3 = sVar4;
      sVar4 = *(short *)((int)psVar3 + (int)in_EAX + (2 - (int)psVar5));
      psVar3 = psVar3 + 1;
    } while (sVar4 != 0);
  }
  *psVar3 = 0;
  return iVar2 == 0;
}

