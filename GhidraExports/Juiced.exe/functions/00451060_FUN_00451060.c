// FUN_00451060 at 00451060

undefined4 __thiscall FUN_00451060(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined2 *unaff_EBX;
  undefined2 *unaff_EBP;
  
  iVar4 = *(int *)(param_2 + 0x88);
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*(int *)(param_1 + 0x14) == 1) {
      piVar2 = *(int **)(SUB_0075dc74 + 0x9c);
      piVar2[0x20a] = 0;
      (**(code **)(*piVar2 + 0x2c))();
      if (DAT_0075df6c != 0) {
        FUN_004ea3f0(1);
      }
      if (DAT_0075df64 != (int *)0x0) {
        (**(code **)(*DAT_0075df64 + 0x10))();
      }
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar3 = "closedown";
        *(undefined4 *)(iVar5 + 0xbc) = 2;
        do {
          cVar1 = *pcVar3;
          pcVar3[iVar5 + -0x6f0878] = cVar1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x14) == 1) {
      FUN_00426f30();
      FUN_004bccd0(*(undefined4 *)(DAT_00727c20 + 0x34),0,0);
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar3 = "restart_race";
        *(undefined4 *)(iVar5 + 0xbc) = 2;
        do {
          cVar1 = *pcVar3;
          pcVar3[iVar5 + -0x6f0794] = cVar1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (iVar4 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar4 = FUN_005a9910(&DAT_006eec5c);
    if (iVar4 != 0) {
      iVar4 = FUN_005af7a0();
      iVar4 = iVar4 + 0x28;
      iVar5 = FUN_005cbe06(&DAT_006f0874,iVar4);
      if (iVar5 == 0) {
        FUN_004094b0();
        if (unaff_EBP != unaff_EBX) {
          *unaff_EBP = 0;
        }
        FUN_0042e410();
        FUN_0040abc0();
        FUN_0042e410();
        *(undefined4 *)(param_1 + 0xc) = 1;
        *(undefined4 *)(param_1 + 0x14) = 1;
      }
      else {
        iVar5 = FUN_005cbe06("replay",iVar4);
        if (iVar5 == 0) {
          FUN_00426f30();
          iVar4 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar4 + 0xbc) != 0) {
            return 1;
          }
          pcVar3 = "start_replay";
          *(undefined4 *)(iVar4 + 0xbc) = 2;
          do {
            cVar1 = *pcVar3;
            pcVar3[iVar4 + -0x6f0648] = cVar1;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          return 1;
        }
        iVar4 = FUN_005cbe06("restart",iVar4);
        if (iVar4 != 0) {
          return 1;
        }
        FUN_004094b0();
        if (unaff_EBP != unaff_EBX) {
          *unaff_EBP = 0;
        }
        FUN_0042e410();
        FUN_0040abc0();
        FUN_0042e410();
        *(undefined4 *)(param_1 + 0x10) = 1;
        FUN_00429e20();
        FUN_005a7f40(1);
      }
      if (unaff_EBP != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
    }
  }
  return 1;
}

