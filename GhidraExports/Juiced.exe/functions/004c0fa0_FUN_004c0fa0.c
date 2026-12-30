// FUN_004c0fa0 at 004c0fa0

void FUN_004c0fa0(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  
  iVar9 = SUB_0075dc74;
  iVar7 = *(int *)(SUB_0075dc74 + 0x80);
  iVar3 = *(int *)(iVar7 + 4);
  iVar5 = FUN_004a6420();
  cVar2 = *(char *)(iVar5 + 0x55);
  iVar6 = FUN_004a6420();
  if (*(int *)(*(int *)(iVar7 + 8 + *(char *)(iVar6 + 0xc) * 4) + 0x2d0) != 0) {
    iVar7 = _rand();
    iVar9 = SUB_0075dc74;
    fVar4 = (float)iVar7;
    if (iVar7 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    if (0.75 < fVar4 * 3.051851e-05) {
      piVar1 = (int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(char *)(iVar6 + 0xc) * 4) +
                      0x2d0);
      *piVar1 = *piVar1 + -1;
      if (*(int *)(*(int *)(*(int *)(iVar9 + 0x80) + 8 + *(char *)(iVar6 + 0xc) * 4) + 0x2d0) < 0) {
        *(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x80) + 8 + *(char *)(iVar6 + 0xc) * 4) + 0x2d0) =
             0;
      }
    }
  }
  if ((((*(int *)(iVar3 + 0x510) == 1) ||
       (iVar7 = *(int *)(iVar5 + cVar2 * 0x38 + 0x20), iVar7 == 2)) || (iVar7 == 0)) ||
     (*(char *)(iVar6 + 3) != '\0')) {
    *(undefined4 *)(iVar3 + 0x5f4) = 0;
    *(undefined4 *)(*(int *)(*(int *)(iVar9 + 0x80) + 4) + 0x614) = 1;
    iVar7 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar7 + 0xbc) == 0) {
      pcVar8 = "CMSRaceSetup";
      *(undefined4 *)(iVar7 + 0xbc) = 1;
      do {
        cVar2 = *pcVar8;
        pcVar8[iVar7 + -0x6f3e7c] = cVar2;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
    }
  }
  else {
    iVar7 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar7 + 0xbc) == 0) {
      pcVar8 = "CMSCrewRaceSetup";
      *(undefined4 *)(iVar7 + 0xbc) = 1;
      do {
        cVar2 = *pcVar8;
        pcVar8[iVar7 + -0x6f3e68] = cVar2;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '\0');
      return;
    }
  }
  return;
}

