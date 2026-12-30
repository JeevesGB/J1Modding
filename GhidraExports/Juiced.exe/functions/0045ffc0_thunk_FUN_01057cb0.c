// thunk_FUN_01057cb0 at 0045ffc0

void __fastcall thunk_FUN_01057cb0(undefined4 param_1,short *param_2)

{
  int in_EAX;
  short *psVar1;
  short *psVar2;
  short sVar3;
  
  sVar3 = *param_2;
  psVar1 = (short *)(in_EAX + 0xc);
  psVar2 = psVar1;
  if (sVar3 != 0) {
    do {
      *psVar2 = sVar3;
      sVar3 = *(short *)((int)psVar2 + (int)param_2 + (2 - (int)psVar1));
      psVar2 = psVar2 + 1;
    } while (sVar3 != 0);
  }
  *psVar2 = 0;
  return;
}

