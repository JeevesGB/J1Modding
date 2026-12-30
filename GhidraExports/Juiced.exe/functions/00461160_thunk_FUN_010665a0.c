// thunk_FUN_010665a0 at 00461160

void __thiscall
thunk_FUN_010665a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  short *in_EAX;
  short *psVar2;
  short sVar3;
  uint unaff_EDI;
  
  sVar3 = *in_EAX;
  psVar1 = (short *)(param_1 + 0x20c);
  psVar2 = psVar1;
  if (sVar3 != 0) {
    do {
      *psVar2 = sVar3;
      sVar3 = *(short *)((int)psVar2 + (int)in_EAX + (2 - (int)psVar1));
      psVar2 = psVar2 + 1;
    } while (sVar3 != 0);
  }
  *psVar2 = 0;
  *(undefined4 *)(param_1 + 0x30c) = param_2;
  *(undefined4 *)(param_1 + 0x318) = param_3;
  *(undefined4 *)(param_1 + 0x5bc) = param_4;
  *(uint *)(param_1 + 0x310) = unaff_EDI;
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(uint *)(param_1 + 0x5b8) = (uint)(0x1a < unaff_EDI);
  return;
}

