// FUN_00432210 at 00432210

void FUN_00432210(void)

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
    builtin_strncpy(pcVar3 + 1,"_LOSES_CASH2",0xc);
  }
  else if (uVar1 % 3 == 2) {
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (pcVar3[1] != '\0');
    builtin_strncpy(pcVar3 + 1,"_LOSES_CASH3",0xc);
  }
  else {
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (pcVar3[1] != '\0');
    builtin_strncpy(pcVar3 + 1,"_LOSES_CASH1",0xc);
  }
  pcVar2[0xc] = '\0';
  DAT_00714ad4 = DAT_00714ad4 + 1;
  if (5 < DAT_00714ad4) {
    DAT_00714ad4 = 1;
  }
  *(uint *)(unaff_EBX + 0xd0) = (uint)(*(int *)(unaff_EBX + 0xcc) == 1) * 4 + 0x15;
  return;
}

