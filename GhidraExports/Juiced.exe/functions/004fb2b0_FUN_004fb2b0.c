// FUN_004fb2b0 at 004fb2b0

void FUN_004fb2b0(undefined4 param_1)

{
  char *pcVar1;
  char *pcVar2;
  int *unaff_ESI;
  
  FUN_005cb12b(&DAT_0079ddc0,param_1,&stack0x00000008);
  pcVar1 = &DAT_0079ddc0;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  (**(code **)(*unaff_ESI + 8))(&DAT_0079ddc0,pcVar2 + -0x79ddc0);
  return;
}

