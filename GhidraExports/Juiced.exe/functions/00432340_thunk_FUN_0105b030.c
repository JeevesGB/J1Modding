// thunk_FUN_0105b030 at 00432340

void thunk_FUN_0105b030(void)

{
  char *pcVar1;
  int in_EAX;
  uint uVar2;
  int unaff_ESI;
  char *pcVar3;
  
  uVar2 = _rand();
  pcVar1 = (char *)(in_EAX + -1);
  if ((uVar2 & 1) != 0) {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (pcVar3[1] != '\0');
    builtin_strncpy(pcVar3 + 1,"_LOSES_PINKSLIP1",0x11);
    *(undefined4 *)(unaff_ESI + 0xd0) = 0x15;
    return;
  }
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (pcVar3[1] != '\0');
  builtin_strncpy(pcVar3 + 1,"_LOSES_PINKSLIP2",0x11);
  *(undefined4 *)(unaff_ESI + 0xd0) = 0x15;
  return;
}

