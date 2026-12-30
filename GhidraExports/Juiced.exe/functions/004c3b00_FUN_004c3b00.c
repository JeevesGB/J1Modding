// FUN_004c3b00 at 004c3b00

undefined4 FUN_004c3b00(int param_1)

{
  short *psVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  short *psVar6;
  short *psVar7;
  int unaff_ESI;
  
  iVar4 = *(int *)(param_1 + 0x88);
  FUN_005a9910(&DAT_006eec5c);
  if (iVar4 == 5) {
    iVar4 = FUN_005af7a0();
    *(int *)(*(int *)(SUB_0075dc74 + 100) + 0x74) = (int)ROUND(*(float *)(iVar4 + 0x24));
    iVar4 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar4 + 0xbc) == 0) {
      pcVar5 = "cmsmobilechoose";
      *(undefined4 *)(iVar4 + 0xbc) = 1;
      do {
        cVar2 = *pcVar5;
        pcVar5[iVar4 + -0x6f4114] = cVar2;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
    }
    FUN_005a86c0("CLICK",0x3f800000);
    return 1;
  }
  if (iVar4 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    psVar6 = (short *)(-(uint)((DAT_00760824 - DAT_00760820 & 0xfffffffe) != 0) & DAT_00760820);
    psVar7 = &DAT_0071fc84;
    sVar3 = *psVar6;
    while (sVar3 != 0) {
      *psVar7 = sVar3;
      psVar1 = (short *)((int)(psVar6 + -0x38fe41) + (int)psVar7);
      psVar7 = psVar7 + 1;
      sVar3 = *psVar1;
    }
    *psVar7 = 0;
    FUN_004094b0();
    (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x1c))(&stack0xffffffe8);
    thunk_FUN_0105f9f0(1,FUN_00467440,1);
    thunk_FUN_01061a10();
    _strncpy(&DAT_0072019c,"driver",0x40);
    DAT_007201db = 0;
    _strncpy(&DAT_007201dc,"cmschooselogo",0x40);
    DAT_0072021b = 0;
    iVar4 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar4 + 0xbc) == 0) {
      pcVar5 = "keyboard";
      *(undefined4 *)(iVar4 + 0xbc) = 1;
      do {
        cVar2 = *pcVar5;
        pcVar5[iVar4 + -0x6f0bf8] = cVar2;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
    }
    if (unaff_ESI != 0) {
      FUN_0059ade0();
    }
  }
  return 1;
}

