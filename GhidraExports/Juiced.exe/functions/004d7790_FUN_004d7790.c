// FUN_004d7790 at 004d7790

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004d7790(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  float10 fVar10;
  undefined2 *puStack_48;
  undefined2 *puStack_44;
  
  iVar8 = *(int *)(param_2 + 0x88);
  iVar3 = FUN_004a6420();
  iVar3 = iVar3 + 0x1c + *(char *)(iVar3 + 0x55) * 0x38;
  FUN_004094b0();
  iVar4 = FUN_004a6420();
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00459d90();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0042e480(1.0 - *(float *)(*(int *)(param_1 + 0x30) + 0x4c));
  }
  thunk_FUN_010680c0();
  if (*(int *)(param_1 + 0xc) == 1) {
    FUN_004bc6f0(param_2,(int)*(char *)(iVar4 + 0xc),(int)*(char *)(iVar4 + 2));
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    if (*(int *)(param_1 + 0x14) == 1) {
      FUN_004a67b0();
      thunk_FUN_0040d9de();
      FUN_005a86c0("CLICK",0x3f800000);
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar5 = "CMSCalendar";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar3 + -0x6f3ee8] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
    }
    else if (iVar8 == 0xc) {
      if ((((*(int *)(*(int *)(DAT_00727c20 + 4) + 0x510) == 1) || (*(int *)(iVar3 + 4) == 2)) ||
          (*(int *)(iVar3 + 4) == 0)) || (*(char *)(iVar4 + 3) != '\0')) {
        FUN_004094b0();
        if (((*(char *)(iVar4 + 5) == '\0') && (*(char *)(iVar4 + 3) == '\0')) &&
           (*(char *)(iVar4 + 2) == '\0')) {
          FUN_005a86c0("CLICK",0x3f800000);
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        FUN_005a86c0("CLICK",0x3f800000);
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      FUN_005a86c0("CLICK",0x3f800000);
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar5 = "CMSCrewRaceSetup";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar3 + -0x6f3e68] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
    }
    else {
      FUN_005a9910("CarMenu");
      iVar4 = FUN_005af7a0();
      if ((iVar4 != 0) && (*(float *)(iVar4 + 0x24) != (float)*(int *)(param_1 + 0x1c))) {
        uVar9 = FUN_005c9ea0();
        *(undefined4 *)(param_1 + 0x1c) = uVar9;
        if (*(int *)(iVar4 + 0x24) != 0x4479c000) {
          FUN_00459f30(*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x84),uVar9,0x4028f5c3,
                       0x3f800000,1);
        }
      }
      if ((*(int *)(*(int *)(param_1 + 0x30) + 0x40) == 0) &&
         (*(int *)(*(int *)(param_1 + 0x30) + 0x3c) == 0)) {
        if (*(int *)(iVar4 + 0x24) == 0x4479c000) {
          FUN_004d75b0(1);
          uVar9 = 0;
        }
        else {
          FUN_004d75b0(0);
          uVar9 = 0;
        }
      }
      else {
        uVar9 = 1;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x58) = uVar9;
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x58) = uVar9;
      if (*(int *)(param_1 + 0x20) == 1) {
        iVar3 = 0;
        do {
          cVar1 = "CMSRaceSetup"[iVar3];
          (&DAT_0072057c)[iVar3] = cVar1;
          iVar3 = iVar3 + 1;
        } while (cVar1 != '\0');
        iVar3 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          *(undefined4 *)(iVar3 + 0xbc) = 1;
          pcVar5 = "vid_tutorial";
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar3 + -0x6ee910] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
        }
        if (puStack_48 != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
        return 1;
      }
      if (*(int *)(param_1 + 0x18) == 1) {
        FUN_0048e820();
        thunk_FUN_01058520();
        fVar10 = (float10)FUN_0048e820();
        FUN_0048eed0((float)fVar10);
        thunk_FUN_010680c0();
        FUN_0048e780();
        *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        if (puStack_48 != puStack_44) {
          *puStack_48 = 0;
        }
        FUN_0040abc0();
        iVar6 = thunk_FUN_0105e680();
        if (iVar6 != 0) {
          FUN_0040abc0();
        }
        FUN_005af090();
        FUN_004d8360((int)ROUND(*(float *)(iVar4 + 0x24)),param_2);
        if ((*(int *)(param_1 + 0x44) == (int)*(char *)(iVar3 + 0x17)) ||
           (*(int *)(param_1 + 0x44) ==
            *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x5f0))) {
          FUN_005af510(1);
          puVar7 = (undefined4 *)FUN_005af6d0(0x4479c000);
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = 1;
          }
        }
      }
      if (iVar8 == 5) {
        if (iVar4 != 0) {
          if ((int)ROUND(*(float *)(iVar4 + 0x24)) == 999) {
            thunk_FUN_0106af90(param_2);
          }
          else {
            FUN_005a86c0("CLICK",0x3f800000);
            uVar9 = FUN_005c9ea0();
            iVar8 = thunk_FUN_01062c80();
            if (iVar8 == 0) {
              fVar10 = (float10)FUN_0048ebb0();
              if (((float10)0.0 < fVar10) || (iVar8 = FUN_0048eb70(), iVar8 != 0)) {
                iVar3 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0xc);
                fVar10 = (float10)FUN_0048e820();
                if (fVar10 <= (float10)iVar3) {
                    /* WARNING: Subroutine does not return */
                  FUN_004093f0();
                }
                    /* WARNING: Subroutine does not return */
                FUN_004093f0();
              }
              bVar2 = false;
              if ((*(int *)(param_1 + 0x44) == *(char *)(iVar3 + 0x17) + -1) ||
                 (*(int *)(param_1 + 0x44) ==
                  *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4) + 0x5f0) + -1)) {
                bVar2 = true;
              }
              FUN_004d8360(uVar9,param_2);
              if (bVar2) {
                FUN_005af510(1);
                puVar7 = (undefined4 *)FUN_005af6d0(0x4479c000);
                if (puVar7 != (undefined4 *)0x0) {
                  *puVar7 = 1;
                }
              }
            }
            else {
              FUN_004d81c0(param_1,uVar9);
              puVar7 = (undefined4 *)FUN_005af6d0(0x4479c000);
              if (puVar7 != (undefined4 *)0x0) {
                *puVar7 = 0;
              }
            }
          }
        }
      }
      else if ((((iVar8 == 6) && (iVar4 != 0)) && (*(int *)(param_1 + 0x30) != 0)) &&
              ((iVar3 = thunk_FUN_01068520(), iVar3 == 0 &&
               (FUN_005a86c0("CLICK",0x3f800000), (int)ROUND(*(float *)(iVar4 + 0x24)) != 999)))) {
        _DAT_00720f20 = 1;
        iVar3 = *(int *)(param_2 + 0x40);
        DAT_00727c40 = *(undefined4 *)
                        (**(int **)(DAT_00727c20 + 0x84) + (int)ROUND(*(float *)(iVar4 + 0x24)) * 4)
        ;
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar5 = "car_stats2purple";
          *(undefined4 *)(iVar3 + 0xbc) = 5;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar3 + -0x6eea7c] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
        }
      }
    }
  }
  else {
    FUN_004a67b0();
    thunk_FUN_0040d9de();
    FUN_005a86c0("CLICK",0x3f800000);
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar5 = "CMSCalendar";
      *(undefined4 *)(iVar3 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar3 + -0x6f3ee8] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  if (puStack_48 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  uVar9 = FUN_0041c391();
  return uVar9;
}

