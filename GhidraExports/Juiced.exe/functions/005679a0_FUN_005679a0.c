// FUN_005679a0 at 005679a0

void __fastcall FUN_005679a0(int param_1)

{
  char *in_EAX;
  char *pcVar1;
  
  if (0 < param_1 + -6) {
    pcVar1 = in_EAX;
    do {
      if ((((*pcVar1 == '\\') && (pcVar1[1] == 'f')) && (pcVar1[2] == 'i')) &&
         (((pcVar1[3] == 'n' && (pcVar1[4] == 'a')) && ((pcVar1[5] == 'l' && (pcVar1[6] == '\\')))))
         ) {
        return;
      }
      pcVar1 = pcVar1 + 1;
    } while ((int)pcVar1 - (int)in_EAX < param_1 + -6);
  }
  return;
}

