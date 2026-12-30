// FUN_004992e0 at 004992e0

undefined4 __fastcall FUN_004992e0(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)FUN_004fb960();
  pcVar3 = (char *)(*(int *)(param_1 + 0xc) + 0x11c);
  do {
    cVar1 = *pcVar2;
    *pcVar3 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return 1;
}

