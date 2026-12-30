// FUN_00435200 at 00435200

undefined4 __thiscall FUN_00435200(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int unaff_EBX;
  int unaff_EBP;
  float fVar6;
  
  iVar2 = *(int *)(param_2 + 0x88);
  if (0.0 < *(float *)(param_1 + 0x10)) {
    *(float *)(param_1 + 0x10) =
         *(float *)(param_1 + 0x10) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
    fVar6 = *(float *)(param_1 + 0x10);
    if (0.0 <= fVar6) {
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = 0.0;
    }
    *(float *)(param_1 + 0x10) = fVar6;
    iVar3 = FUN_005a9910(&DAT_006ef254);
    if (*(int *)(param_1 + 0x14) == 0) {
      if (iVar3 != 0) {
        fVar6 = *(float *)(param_1 + 0x10);
LAB_00435296:
        FUN_0042e480(fVar6);
      }
    }
    else if (iVar3 != 0) {
      fVar6 = 1.0 - *(float *)(param_1 + 0x10);
      goto LAB_00435296;
    }
  }
  iVar3 = SUB_0075dc74;
  if (*(int *)(SUB_0075dc74 + 0x4c) == 0) {
    iVar4 = FUN_005c9ea0();
    fVar6 = (float)iVar4;
    *(int *)(param_1 + 0x20) = iVar4;
    if (iVar4 < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    if (0.0 <= fVar6) goto LAB_00435317;
    iVar4 = *(int *)(param_1 + 0x18);
  }
  else {
    if ((*(int *)(param_1 + 0x18) != 0) || (*(int *)(param_1 + 0x14) == 0)) goto LAB_00435317;
    iVar4 = FUN_0040b570();
    iVar3 = SUB_0075dc74;
  }
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
LAB_00435317:
  if (*(float *)(param_1 + 0x10) == 0.0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      if (*(int **)(iVar3 + 0x4c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x4c) + 0x1c))("narrDemo");
        iVar3 = SUB_0075dc74;
      }
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
    else {
      iVar4 = FUN_0040b570();
      iVar3 = SUB_0075dc74;
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x1c) = 1;
      }
    }
  }
  if ((iVar2 != 5) && (*(int *)(param_1 + 0x1c) == 0)) {
    return 1;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0x38) + 0x38) = 0;
  **(undefined4 **)(iVar3 + 0x6c) = 2;
  iVar2 = *(int *)(*(int *)(iVar3 + 0x80) + 0x30);
  iVar3 = *(int *)(*(int *)(iVar3 + 0x80) + 0x6c);
  FUN_005a86c0("CLICK",0x3f800000);
  **(undefined4 **)(SUB_0075dc74 + 0x7c) = 0;
  FUN_004a2240();
  *(undefined4 *)(iVar3 + 8) = 1;
  if (*(int *)(iVar3 + 0x18) == 0) {
    *(undefined4 *)(iVar3 + 0x80) = 1;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 3;
  }
  else {
    *(undefined4 *)(iVar3 + 0x10) = 1;
    *(undefined4 *)(iVar3 + 0x14) = 0xd;
  }
  FUN_004b17b0(1);
  *(undefined4 *)(iVar3 + 0x60) = 1;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(unaff_EBP + 0x5f4) = 0;
  *(undefined4 *)(unaff_EBP + 0x600) = 0;
  *(undefined4 *)(unaff_EBP + 0x60c) = 1;
  *(undefined4 *)(unaff_EBP + 0x614) = 1;
  *(undefined4 *)(unaff_EBX + 0x264) = 1;
  FUN_004b84b0();
  iVar2 = *(int *)(iVar2 + 0x40);
  if (*(int *)(iVar2 + 0xbc) == 0) {
    pcVar5 = "CareerLoad";
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    do {
      cVar1 = *pcVar5;
      pcVar5[iVar2 + -0x6ef17c] = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa4) = 2;
  return 1;
}

