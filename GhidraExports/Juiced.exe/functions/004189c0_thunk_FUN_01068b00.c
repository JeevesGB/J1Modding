// thunk_FUN_01068b00 at 004189c0

void __fastcall thunk_FUN_01068b00(undefined4 param_1,short *param_2)

{
  char cVar1;
  short sVar2;
  char *in_EAX;
  short *psVar3;
  int iVar4;
  
  iVar4 = 0;
  sVar2 = *param_2;
  psVar3 = param_2;
  while (sVar2 != 0) {
    psVar3 = psVar3 + 1;
    iVar4 = iVar4 + 1;
    sVar2 = *psVar3;
  }
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    cVar1 = (char)*param_2;
    if (((('`' < cVar1) && (cVar1 < '{')) || (('@' < cVar1 && (cVar1 < '[')))) ||
       (('/' < cVar1 && (cVar1 < ':')))) {
      *in_EAX = cVar1;
      in_EAX = in_EAX + 1;
    }
    param_2 = param_2 + 1;
  }
  *in_EAX = '\0';
  return;
}

