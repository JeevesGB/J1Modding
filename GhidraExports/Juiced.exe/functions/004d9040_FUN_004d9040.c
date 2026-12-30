// FUN_004d9040 at 004d9040

void __thiscall FUN_004d9040(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  int *piVar8;
  undefined *puVar9;
  int iStack_34;
  int iStack_8;
  
  iVar6 = *(int *)(param_2 + 0x7c);
  iVar7 = *(int *)(param_2 + 0x88);
  iVar3 = FUN_004a6420();
  piVar8 = *(int **)(param_2 + 0x5c);
  if (piVar8 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar8;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,&DAT_006f0ee0);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_2 + 0x60));
  }
  piVar8 = *(int **)(param_2 + 0x5c);
  if (piVar8 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar8;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,&DAT_006eff80);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_2 + 0x60));
  }
  piVar8 = *(int **)(param_2 + 0x5c);
  if (piVar8 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar8;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,&DAT_006eff7c);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_2 + 0x60));
  }
  piVar8 = *(int **)(param_2 + 0x5c);
  if (piVar8 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar8;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,&DAT_006eff78);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_2 + 0x60));
  }
  piVar8 = *(int **)(param_2 + 0x5c);
  if (piVar8 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar8;
      iVar4 = FUN_005cbe06(iVar2 + 0x38,&DAT_006ef518);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_2 + 0x60));
  }
  switch(*(undefined1 *)(iVar6 + 0x3e)) {
  case 0x31:
    puVar9 = &DAT_006eff80;
    break;
  case 0x32:
    puVar9 = &DAT_006eff7c;
    break;
  case 0x33:
    puVar9 = &DAT_006eff78;
    break;
  case 0x34:
    puVar9 = &DAT_006ef518;
    break;
  default:
    puVar9 = &DAT_006f0ee0;
  }
  FUN_005a9a30(param_2,puVar9,0);
  if (*(int *)(param_1 + 0xc) == 1) {
    FUN_004bc6f0(param_2,(int)*(char *)(iVar3 + 0xc),(int)*(char *)(iVar3 + 2));
    *(int *)(param_1 + 0xc) = 0;
    *(undefined4 *)(unaff_ESI + 0x10) = 1;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    if (*(int *)(param_1 + 0x14) == 1) {
      FUN_004a67b0();
      thunk_FUN_0040d9de();
      FUN_005a86c0("CLICK",0x3f800000);
      iVar6 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar6 + 0xbc) == 0) {
        pcVar5 = "CMSCalendar";
        *(undefined4 *)(iVar6 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar6 + -0x6f3ee8] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
    }
    else {
      if (iVar7 == 0xc) {
        FUN_004094b0();
        if (((*(char *)(iVar3 + 5) == '\0') && (*(char *)(iVar3 + 3) == '\0')) &&
           (*(char *)(iVar3 + 2) == '\0')) {
          FUN_005a86c0("CLICK",0x3f800000);
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        FUN_005a86c0("CLICK",0x3f800000);
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      iVar6 = FUN_004a6420();
      iVar6 = iVar6 + 0x1c + *(char *)(iVar6 + 0x55) * 0x38;
      iVar7 = FUN_005a98c0("finished");
      if ((iVar6 != 0) && (iVar7 != 0)) {
        *(uint *)(iVar7 + 0x58) = (uint)((int)*(char *)(iVar6 + 0x17) != *(int *)(unaff_ESI + 0x24))
        ;
      }
      if (iStack_8 == 5) {
        iVar6 = FUN_004a6420();
        cVar1 = *(char *)(iVar6 + 0x55);
        iVar7 = FUN_005cbe06(iStack_34 + 0x38,"finished");
        if (iVar7 != 0) {
          iVar3 = *(char *)(iStack_34 + 0x3e) + -0x31;
          iVar7 = thunk_FUN_0105ed50(unaff_ESI);
          if (iVar7 == 0) {
            thunk_FUN_0106ae50(iVar3,param_2);
          }
          else {
            thunk_FUN_01064f40(unaff_ESI,iVar3,param_2);
          }
          if ((int)*(char *)(iVar6 + cVar1 * 0x38 + 0x33) == *(int *)(unaff_ESI + 0x24)) {
            *(undefined4 *)(param_2 + 0x80) = 1;
            iVar6 = FUN_005a98c0("Finished");
            *(undefined4 *)(param_2 + 0x80) = 0;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 0x58) = 0;
              FUN_005a9870();
            }
          }
          FUN_004094b0();
          thunk_FUN_01059bc0();
          FUN_005a9910("Choose");
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        FUN_004d9590(unaff_ESI,param_2);
      }
    }
  }
  else {
    FUN_004a67b0();
    thunk_FUN_0040d9de();
    FUN_005a86c0("CLICK",0x3f800000);
    iVar6 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar6 + 0xbc) == 0) {
      pcVar5 = "CMSCalendar";
      *(undefined4 *)(iVar6 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar6 + -0x6f3ee8] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  FUN_00409f81();
  return;
}

