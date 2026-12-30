// thunk_FUN_0106b830 at 0040ac30

undefined4 * __fastcall thunk_FUN_0106b830(undefined4 *param_1)

{
  char *pcVar1;
  int *in_EAX;
  char *pcVar2;
  char *unaff_ESI;
  bool bVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  bVar3 = *in_EAX == DAT_007181d4;
  param_1[2] = *in_EAX;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[3] = 0;
  pcVar1 = unaff_ESI;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_0040af20(unaff_ESI,pcVar2);
  return param_1;
}

