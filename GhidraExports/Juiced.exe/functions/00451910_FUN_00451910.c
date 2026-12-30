// FUN_00451910 at 00451910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00451910(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined2 *local_18;
  undefined2 *local_14;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar6 = *(int *)(SUB_0075dc74 + 0x34);
    local_14 = (undefined2 *)
               (int)ROUND(*(float *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x60) + 0x30));
    local_18 = (undefined2 *)(float)(int)local_14;
    iVar3 = thunk_FUN_010572b0(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
    if (DAT_0075e010 != 0) {
      if (iVar3 == DAT_0075e018) {
        if ((0.0 <= (float)_DAT_007181d0) && ((float)_DAT_007181d0 < (float)local_18)) {
          _DAT_007181d0 = local_18;
        }
      }
      else {
        if (DAT_0075e260 != (int *)0x0) {
          (**(code **)(*DAT_0075e260 + 4))();
        }
        FUN_004ed250(iVar3,&LAB_004edee0,&DAT_007181d0,&LAB_004edf20,iVar3);
        _DAT_007181d0 = (undefined2 *)0xbf800000;
        DAT_0075e018 = iVar3;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
    iVar4 = FUN_0040a070(local_18);
    if (iVar4 != 0) {
      thunk_FUN_01059ce0(extraout_ECX,local_18,iVar3,
                         *(undefined4 *)
                          **(undefined4 **)
                            (*(int *)(*(int *)**(undefined4 **)(iVar6 + 0xc) + 4) + 0x4e4));
      iVar6 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar6 + 0xbc) != 0) {
        return 1;
      }
      pcVar5 = "newhighscore_cms";
      *(undefined4 *)(iVar6 + 0xbc) = 5;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar6 + -0x6f0780] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  iVar6 = *(int *)(param_2 + 0x88);
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x1c) == 1) {
      piVar2 = *(int **)(SUB_0075dc74 + 0x9c);
      piVar2[0x20a] = 0;
      (**(code **)(*piVar2 + 0x2c))();
      if (DAT_0075df6c != 0) {
        FUN_004ea3f0(1);
      }
      if (DAT_0075df64 != (int *)0x0) {
        (**(code **)(*DAT_0075df64 + 0x10))();
      }
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar5 = "closedown";
        *(undefined4 *)(iVar3 + 0xbc) = 2;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar3 + -0x6f0878] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 0x1c) == 1) {
      FUN_00426f30();
      iVar3 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar5 = "restart_race";
        *(undefined4 *)(iVar3 + 0xbc) = 2;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar3 + -0x6f0794] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if ((iVar6 == 5) && (DAT_0075df6c == 0)) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar6 = FUN_005a9910(&DAT_006eec5c);
    if (iVar6 != 0) {
      iVar6 = FUN_005af7a0();
      iVar6 = iVar6 + 0x28;
      iVar3 = FUN_005cbe06(&DAT_006f0874,iVar6);
      if (iVar3 == 0) {
        FUN_004094b0();
        if (local_18 != local_14) {
          *local_18 = 0;
        }
        FUN_0042e410();
        FUN_0040abc0();
        FUN_0042e410();
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x1c) = 1;
      }
      else {
        iVar3 = FUN_005cbe06("replay",iVar6);
        if (iVar3 == 0) {
          FUN_00426f30();
          iVar6 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar6 + 0xbc) != 0) {
            return 1;
          }
          pcVar5 = "start_replay";
          *(undefined4 *)(iVar6 + 0xbc) = 2;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar6 + -0x6f0648] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          return 1;
        }
        iVar6 = FUN_005cbe06("restart",iVar6);
        if (iVar6 != 0) {
          return 1;
        }
        FUN_004094b0();
        if (local_18 != local_14) {
          *local_18 = 0;
        }
        FUN_0042e410();
        FUN_0040abc0();
        FUN_0042e410();
        *(undefined4 *)(param_1 + 0x18) = 1;
        FUN_00429e20();
        FUN_005a7f40(1);
      }
      if (local_18 != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
    }
  }
  return 1;
}

