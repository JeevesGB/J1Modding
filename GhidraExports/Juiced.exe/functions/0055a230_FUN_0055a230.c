// FUN_0055a230 at 0055a230

void FUN_0055a230(int param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int unaff_ESI;
  undefined1 local_8 [8];
  
  pcVar3 = *(char **)(unaff_ESI + 0x2c);
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if (pcVar3 != pcVar1) {
    FUN_0055a4b0(param_1 + 4,local_8);
  }
  return;
}

