// FUN_004d9590 at 004d9590

void FUN_004d9590(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  int unaff_EBX;
  int iVar8;
  int unaff_retaddr;
  
  iVar4 = FUN_004a6420();
  iVar1 = iVar4 + 0x1c + *(char *)(iVar4 + 0x55) * 0x38;
  if (*(int *)(param_1 + 0x24) != (int)*(char *)(iVar4 + 0x33 + *(char *)(iVar4 + 0x55) * 0x38)) {
    FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    return;
  }
  FUN_005a86c0("CLICK",0x3f800000);
  iVar4 = SUB_0075dc74;
  iVar8 = 0;
  if ('\0' < *(char *)(iVar1 + 0x17)) {
    piVar6 = (int *)(param_1 + 0x18);
    piVar7 = (int *)(unaff_EBX + 0x5f4);
    do {
      iVar3 = *piVar6;
      *piVar7 = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x80) + 4) + 0x614) = 1;
      }
      iVar8 = iVar8 + 1;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar8 < *(char *)(iVar1 + 0x17));
  }
  iVar1 = *(int *)(unaff_retaddr + 0x40);
  if (*(int *)(iVar1 + 0xbc) == 0) {
    pcVar5 = "CMSRaceSetup";
    *(undefined4 *)(iVar1 + 0xbc) = 1;
    do {
      cVar2 = *pcVar5;
      pcVar5[iVar1 + -0x6f3e7c] = cVar2;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
  }
  return;
}

