// FUN_005ad8f0 at 005ad8f0

undefined4 __fastcall FUN_005ad8f0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x10);
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 != (char *)0x0) {
    FUN_005aa1c0();
    iVar4 = (iVar2 + 0xc0) - (int)pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3[iVar4] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(iVar2 + 0x100) = 1;
    *(undefined4 *)(iVar2 + 0x114) = 0x3f800000;
  }
  *(undefined4 *)(iVar2 + 0x100) = 0;
  return 1;
}

