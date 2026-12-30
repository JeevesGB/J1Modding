// FUN_0056a060 at 0056a060

void FUN_0056a060(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar2 = (char *)FUN_0056a010();
  pcVar4 = DAT_0075a5b0;
  do {
    if (pcVar2 == (char *)0x0) {
      return;
    }
    cVar1 = *pcVar4;
    while ((cVar1 != '\0' && (DAT_0075a5b0 = pcVar4, *pcVar4 != '\\'))) {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
      DAT_0075a5b0 = pcVar4;
    }
    if (*pcVar4 != '\0') {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
      DAT_0075a5b0 = pcVar4;
    }
    iVar3 = FUN_00569fa0(pcVar2);
    pcVar2 = pcVar4;
    if (iVar3 != 0) {
      local_8 = FUN_0057c3e0();
      local_4 = FUN_0057c3e0();
      FUN_0057e090(&local_8);
      pcVar2 = DAT_0075a5b0;
    }
    pcVar4 = pcVar2;
    if (*pcVar2 == '\0') {
LAB_0056a118:
      pcVar2 = (char *)0x0;
    }
    else {
      do {
        if (*pcVar4 == '\\') break;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      DAT_0075a5b0 = pcVar4;
      if (pcVar4 == pcVar2) goto LAB_0056a118;
    }
    if (*pcVar4 != '\0') {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
      DAT_0075a5b0 = pcVar4;
    }
  } while( true );
}

