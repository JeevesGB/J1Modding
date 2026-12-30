// FUN_00599c10 at 00599c10

void FUN_00599c10(undefined4 *param_1)

{
  short *psVar1;
  undefined4 *in_EAX;
  short *psVar2;
  short sVar3;
  
  *in_EAX = *param_1;
  sVar3 = *(short *)(param_1 + 1);
  psVar1 = (short *)(in_EAX + 1);
  psVar2 = psVar1;
  if (sVar3 != 0) {
    do {
      *psVar2 = sVar3;
      sVar3 = *(short *)((int)param_1 + (6 - (int)psVar1) + (int)psVar2);
      psVar2 = psVar2 + 1;
    } while (sVar3 != 0);
  }
  *psVar2 = 0;
  in_EAX[0x11] = param_1[0x11];
  in_EAX[0x12] = param_1[0x12];
  in_EAX[0x13] = param_1[0x13];
  return;
}

