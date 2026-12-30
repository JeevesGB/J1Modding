// FUN_005a8380 at 005a8380

undefined4 __fastcall FUN_005a8380(int *param_1)

{
  char cVar1;
  int iVar2;
  char *in_EAX;
  int unaff_EDI;
  
  if (param_1[0x2f] != 0) {
    return 0;
  }
  param_1[0x2f] = unaff_EDI;
  iVar2 = 0xc0 - (int)in_EAX;
  do {
    cVar1 = *in_EAX;
    in_EAX[(int)param_1 + iVar2] = cVar1;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  if (((unaff_EDI == 3) && ((param_1[1] - *param_1 & 0xfffffffcU) != 0)) &&
     (*(int *)(param_1[1] + -4) != 0)) {
    FUN_005a9f60();
  }
  return 1;
}

