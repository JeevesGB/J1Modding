// FUN_0059c0f0 at 0059c0f0

void __fastcall FUN_0059c0f0(undefined4 param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  short *unaff_ESI;
  
  iVar4 = 0;
  sVar2 = *unaff_ESI;
  psVar3 = unaff_ESI;
  while (sVar2 != 0) {
    psVar3 = psVar3 + 1;
    iVar4 = iVar4 + 1;
    sVar2 = *psVar3;
  }
  psVar3 = unaff_ESI + iVar4;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    *psVar3 = (short)cVar1;
    psVar3 = psVar3 + 1;
    cVar1 = *param_2;
  }
  *psVar3 = 0;
  return;
}

