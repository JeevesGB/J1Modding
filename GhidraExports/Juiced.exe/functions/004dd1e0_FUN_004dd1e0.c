// FUN_004dd1e0 at 004dd1e0

undefined4 FUN_004dd1e0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x88) == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar3 = "CMSRespectOverview";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6f4904] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  return 1;
}

