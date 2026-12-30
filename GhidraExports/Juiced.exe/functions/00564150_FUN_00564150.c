// FUN_00564150 at 00564150

void __fastcall FUN_00564150(undefined4 param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  short *psVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar2 - (int)(param_2 + 1)) < 0x200) {
    psVar3 = (short *)(param_3 + 0x54);
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      param_2 = param_2 + 1;
      *psVar3 = (short)cVar1;
      psVar3 = psVar3 + 1;
      cVar1 = *param_2;
    }
    *psVar3 = 0;
  }
  return;
}

