// FUN_0059c1f0 at 0059c1f0

void __fastcall FUN_0059c1f0(undefined4 param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  short *in_EAX;
  
  sVar2 = *in_EAX;
  while ((sVar2 != 0 && (param_2 != sVar2))) {
    psVar1 = in_EAX + 1;
    in_EAX = in_EAX + 1;
    sVar2 = *psVar1;
  }
  return;
}

