// FUN_0055c0e0 at 0055c0e0

void __fastcall FUN_0055c0e0(undefined4 param_1,char *param_2)

{
  char cVar1;
  short *psVar2;
  char *unaff_ESI;
  undefined4 unaff_EDI;
  
  psVar2 = (short *)&DAT_0075e1d0;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    *psVar2 = (short)cVar1;
    psVar2 = psVar2 + 1;
    cVar1 = *param_2;
  }
  *psVar2 = 0;
  psVar2 = (short *)&DAT_0075e210;
  cVar1 = *unaff_ESI;
  while (cVar1 != '\0') {
    unaff_ESI = unaff_ESI + 1;
    *psVar2 = (short)cVar1;
    psVar2 = psVar2 + 1;
    cVar1 = *unaff_ESI;
  }
  *psVar2 = 0;
  DAT_0075e250 = unaff_EDI;
  return;
}

