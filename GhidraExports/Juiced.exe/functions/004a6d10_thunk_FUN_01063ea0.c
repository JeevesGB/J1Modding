// thunk_FUN_01063ea0 at 004a6d10

undefined4 thunk_FUN_01063ea0(void)

{
  int in_EAX;
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  pcVar1 = (char *)(in_EAX + 0x15);
  while (((pcVar1[-5] == '\0' || (pcVar1[-4] != '\0')) ||
         ((*pcVar1 == '\0' && ((pcVar1[-2] == '\0' && (pcVar1[-3] == '\0'))))))) {
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x84;
    if (0x1d < iVar2) {
      return 0;
    }
  }
  return 1;
}

