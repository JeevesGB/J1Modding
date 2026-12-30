// FUN_0043a6a0 at 0043a6a0

undefined4 FUN_0043a6a0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  DAT_0075e0e8 = 2;
  if (*(int *)(param_1 + 0x88) == 5) {
    iVar4 = FUN_005af7a0();
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = FUN_005cbe06(iVar4 + 0x28,"remove");
    if (iVar5 == 0) {
      *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x48) = 0;
      iVar4 = *(int *)(param_1 + 0x40);
      if (*(int *)(iVar4 + 0xbc) == 0) {
        pcVar6 = "stylingmenu";
        *(undefined4 *)(iVar4 + 0xbc) = 7;
        do {
          cVar3 = *pcVar6;
          pcVar6[iVar4 + -0x6efb00] = cVar3;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
      }
    }
    else {
      iVar4 = FUN_005cbe06(iVar4 + 0x28,&DAT_006efad0);
      if (iVar4 == 0) {
        thunk_FUN_0105a7a0();
        *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x48) = 1;
        iVar4 = *(int *)(param_1 + 0x40);
        DAT_00727aec = 3;
        if (*(int *)(iVar4 + 0xbc) == 0) {
          pcVar6 = "colourchoose";
          *(undefined4 *)(iVar4 + 0xbc) = 7;
          do {
            cVar3 = *pcVar6;
            pcVar6[iVar4 + -0x6ef9f0] = cVar3;
            pcVar6 = pcVar6 + 1;
          } while (cVar3 != '\0');
        }
      }
      else {
        thunk_FUN_0105a7a0();
        iVar4 = *(int *)(param_1 + 0x40);
        DAT_00727aec = 3;
        if (*(int *)(iVar4 + 0xbc) == 0) {
          pcVar6 = "colourchoose";
          *(undefined4 *)(iVar4 + 0xbc) = 7;
          do {
            cVar3 = *pcVar6;
            pcVar6[iVar4 + -0x6ef9f0] = cVar3;
            pcVar6 = pcVar6 + 1;
          } while (cVar3 != '\0');
        }
      }
    }
    iVar4 = DAT_0075dcdc;
    FUN_0048b0a0(DAT_0075dcdc);
    FUN_0048b2f0(iVar4);
  }
  else if (*(int *)(param_1 + 0x88) == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar4 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar4 + 0xbc) == 0) {
      pcVar6 = "stylingmenu";
      *(undefined4 *)(iVar4 + 0xbc) = 7;
      do {
        cVar3 = *pcVar6;
        pcVar6[iVar4 + -0x6efb00] = cVar3;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
    }
  }
  if (DAT_0075dcdc != 0) {
    fVar1 = (float)(*(int **)(DAT_0075dcdc + 0x8c))[0x16];
    fVar2 = *(float *)(**(int **)(DAT_0075dcdc + 0x8c) + 0x18);
    iVar4 = *(int *)(DAT_0075dcdc + 0xc);
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(float *)(iVar4 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
  }
  return 1;
}

