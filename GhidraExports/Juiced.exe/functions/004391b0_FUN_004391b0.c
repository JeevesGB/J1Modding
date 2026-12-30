// FUN_004391b0 at 004391b0

undefined4 __thiscall FUN_004391b0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = *(int *)(param_2 + 0x88);
  DAT_0075e0e8 = 2;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_005a9a30(param_2,&DAT_006ee37c,1);
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_004363d0();
  }
  if (iVar4 == 5) {
    iVar4 = FUN_005a9910(&DAT_006eec5c);
    iVar5 = DAT_0075dcdc;
    if ((iVar4 != 0) && (iVar4 = FUN_005af7a0(), iVar5 = DAT_0075dcdc, iVar4 != 0)) {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar4 = iVar4 + 0x28;
      iVar5 = FUN_005cbe06("tuning",iVar4);
      if (iVar5 == 0) {
        iVar4 = *(int *)(param_2 + 0x40);
        iVar5 = DAT_0075dcdc;
        if (*(int *)(iVar4 + 0xbc) == 0) {
          pcVar6 = "tuningmenu";
          *(undefined4 *)(iVar4 + 0xbc) = 7;
          do {
            cVar3 = *pcVar6;
            pcVar6[iVar4 + -0x6efb14] = cVar3;
            pcVar6 = pcVar6 + 1;
            iVar5 = DAT_0075dcdc;
          } while (cVar3 != '\0');
        }
      }
      else {
        iVar5 = FUN_005cbe06("styling",iVar4);
        if (iVar5 == 0) {
          iVar4 = *(int *)(param_2 + 0x40);
          iVar5 = DAT_0075dcdc;
          if (*(int *)(iVar4 + 0xbc) == 0) {
            pcVar6 = "stylingmenu";
            *(undefined4 *)(iVar4 + 0xbc) = 7;
            do {
              cVar3 = *pcVar6;
              pcVar6[iVar4 + -0x6efb00] = cVar3;
              pcVar6 = pcVar6 + 1;
              iVar5 = DAT_0075dcdc;
            } while (cVar3 != '\0');
          }
        }
        else {
          iVar4 = FUN_005cbe06("paint",iVar4);
          iVar5 = DAT_0075dcdc;
          if (iVar4 == 0) {
            DAT_00766d60 = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x18);
            DAT_00766d64 = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x1c);
            DAT_00766d68 = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x20);
            iVar4 = *(int *)(param_2 + 0x40);
            DAT_00727ae0 = 0;
            DAT_00727adc = 0;
            DAT_00727ad8 = 0;
            DAT_00714c24 = 1;
            if (*(int *)(iVar4 + 0xbc) == 0) {
              pcVar6 = "colourmenu";
              *(undefined4 *)(iVar4 + 0xbc) = 7;
              do {
                cVar3 = *pcVar6;
                pcVar6[iVar4 + -0x6efaec] = cVar3;
                pcVar6 = pcVar6 + 1;
              } while (cVar3 != '\0');
            }
          }
        }
      }
    }
  }
  else {
    iVar5 = DAT_0075dcdc;
    if (iVar4 == 0xc) {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar4 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar4 + 0xbc) == 0) {
        pcVar6 = "";
        *(undefined4 *)(iVar4 + 0xbc) = 6;
        do {
          cVar3 = *pcVar6;
          pcVar6[iVar4 + -0x6ed828] = cVar3;
          pcVar6 = pcVar6 + 1;
        } while (cVar3 != '\0');
      }
      FUN_004363d0();
      iVar5 = DAT_0075dcdc;
    }
  }
  if (iVar5 != 0) {
    fVar1 = (float)(*(int **)(iVar5 + 0x8c))[0x16];
    fVar2 = *(float *)(**(int **)(iVar5 + 0x8c) + 0x18);
    iVar4 = *(int *)(iVar5 + 0xc);
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    *(float *)(iVar4 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
  }
  return 1;
}

