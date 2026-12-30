// FUN_00438d85 at 00438d85

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00438d85(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  FUN_00401580();
  DAT_0075dce0 = unaff_EDI;
  thunk_FUN_01063cb0(*(undefined4 *)(DAT_0075dcd4 + 0x70));
  thunk_FUN_010695e0();
  iVar5 = *(int *)(unaff_EBP + 0x40);
  if (*(int *)(iVar5 + 0xbc) == unaff_EDI) {
    pcVar4 = "autosave";
    *(undefined4 *)(iVar5 + 0xbc) = unaff_ESI;
    do {
      cVar3 = *pcVar4;
      pcVar4[iVar5 + -0x6ee92c] = cVar3;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
  }
  *(undefined4 *)(unaff_EBX + 0x28) = 1;
  if (*(int *)(unaff_EBX + 0x30) != unaff_EDI) {
    if (*(int *)(unaff_EBX + 0x2c) == 1) {
      iVar5 = FUN_004b54c0();
      if (iVar5 != 0) {
        FUN_005a86c0("CLICK",0x3f800000);
        thunk_FUN_01066610(&DAT_00766d28);
        FUN_00429e20();
        FUN_005a7f40(1);
        *(undefined4 *)(unaff_EBX + 0x38) = 1;
        *(undefined4 *)(unaff_EBX + 0x30) = 0;
        unaff_EDI = 0;
        goto LAB_004390ef;
      }
      *(undefined4 *)(unaff_EBX + 0x2c) = 0xffffffff;
    }
    else if (*(int *)(unaff_EBX + 0x2c) != unaff_EDI) goto LAB_004390ef;
    *(int *)(unaff_EBX + 0x30) = unaff_EDI;
  }
LAB_004390ef:
  iVar5 = *(int *)(unaff_EBX + 0xc);
  if (iVar5 != unaff_EDI) {
    fVar1 = (float)(*(int **)(iVar5 + 0x8c))[0x16];
    fVar2 = *(float *)(**(int **)(iVar5 + 0x8c) + 0x18);
    iVar5 = *(int *)(iVar5 + 0xc);
    *(int *)(iVar5 + 0x10) = unaff_EDI;
    *(int *)(iVar5 + 0x30) = unaff_EDI;
    *(float *)(iVar5 + 0x20) = -(fVar1 * fVar2);
    FUN_00534170();
    if (DAT_0075dcdc != unaff_EDI) {
      fVar1 = (float)(*(int **)(DAT_0075dcdc + 0x8c))[0x16];
      fVar2 = *(float *)(**(int **)(DAT_0075dcdc + 0x8c) + 0x18);
      iVar5 = *(int *)(DAT_0075dcdc + 0xc);
      *(int *)(iVar5 + 0x10) = unaff_EDI;
      *(int *)(iVar5 + 0x30) = unaff_EDI;
      *(float *)(iVar5 + 0x20) = -(fVar1 * fVar2);
      FUN_00534170();
    }
  }
  return 1;
}

