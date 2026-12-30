// thunk_FUN_0106ad80 at 004d6720

void __thiscall thunk_FUN_0106ad80(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  iVar3 = SUB_0075dc74;
  if (*(int *)(param_1 + 0x18) == DAT_00727ccc) {
    iVar7 = 0;
    if (0 < DAT_00727ccc) {
      piVar6 = (int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x5f4);
      piVar5 = (int *)(param_1 + 0xc);
      do {
        iVar2 = *piVar5;
        *piVar6 = iVar2;
        if (iVar2 == 0) {
          *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x80) + 4) + 0x614) = 1;
        }
        iVar7 = iVar7 + 1;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar7 < DAT_00727ccc);
    }
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar4 = "CMSOnlineRaceSetup";
      *(undefined4 *)(iVar3 + 0xbc) = 1;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar3 + -0x6f3318] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
  }
  return;
}

