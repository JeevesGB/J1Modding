// FUN_00562630 at 00562630

void __thiscall FUN_00562630(int param_1,short *param_2,undefined4 param_3,short *param_4)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  
  sVar3 = *param_2;
  psVar1 = (short *)(param_1 + 0x5d8);
  psVar2 = psVar1;
  if (sVar3 != 0) {
    do {
      *psVar2 = sVar3;
      sVar3 = *(short *)((int)param_2 + (2 - (int)psVar1) + (int)psVar2);
      psVar2 = psVar2 + 1;
    } while (sVar3 != 0);
  }
  *psVar2 = 0;
  *(undefined4 *)(param_1 + 0x618) = param_3;
  psVar1 = (short *)(param_1 + 0x61c);
  sVar3 = *param_4;
  psVar2 = psVar1;
  if (sVar3 != 0) {
    do {
      *psVar2 = sVar3;
      sVar3 = *(short *)((int)param_4 + (2 - (int)psVar1) + (int)psVar2);
      psVar2 = psVar2 + 1;
    } while (sVar3 != 0);
  }
  *psVar2 = 0;
  return;
}

