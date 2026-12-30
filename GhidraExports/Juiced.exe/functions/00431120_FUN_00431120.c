// FUN_00431120 at 00431120

void FUN_00431120(void)

{
  int in_EAX;
  uint uVar1;
  int unaff_EBX;
  char *pcVar2;
  char *pcVar3;
  
  uVar1 = _rand();
  pcVar2 = (char *)(in_EAX + -1);
  if (uVar1 % 3 == 1) {
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (pcVar3[1] != '\0');
    builtin_strncpy(pcVar3 + 1,"_THINKING2",0xb);
    *(undefined4 *)(unaff_EBX + 0xd0) = 0x1d;
    return;
  }
  if (uVar1 % 3 != 2) {
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (pcVar3[1] != '\0');
    builtin_strncpy(pcVar3 + 1,"_THINKING1",0xb);
    *(undefined4 *)(unaff_EBX + 0xd0) = 0x1d;
    return;
  }
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (pcVar3[1] != '\0');
  builtin_strncpy(pcVar3 + 1,"_THINKING3",0xb);
  *(undefined4 *)(unaff_EBX + 0xd0) = 0x1d;
  return;
}

