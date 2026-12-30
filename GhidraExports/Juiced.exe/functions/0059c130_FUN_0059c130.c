// FUN_0059c130 at 0059c130

void __fastcall FUN_0059c130(undefined4 param_1,short *param_2)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  short *unaff_ESI;
  
  iVar4 = 0;
  sVar3 = *unaff_ESI;
  psVar1 = unaff_ESI;
  while (sVar3 != 0) {
    psVar1 = psVar1 + 1;
    iVar4 = iVar4 + 1;
    sVar3 = *psVar1;
  }
  psVar1 = unaff_ESI + iVar4;
  sVar3 = *param_2;
  psVar2 = psVar1;
  if (sVar3 != 0) {
    do {
      *psVar2 = sVar3;
      sVar3 = *(short *)((int)param_2 + (2 - (int)psVar1) + (int)psVar2);
      psVar2 = psVar2 + 1;
    } while (sVar3 != 0);
  }
  *psVar2 = 0;
  return;
}

