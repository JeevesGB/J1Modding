// FUN_00469c20 at 00469c20

undefined4 __thiscall FUN_00469c20(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined2 *local_10;
  undefined2 *local_c;
  int iStack_4;
  
  iVar2 = *(int *)(param_2 + 0x88);
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar3 = FUN_005a9910("CREDITS");
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x128) = 1;
      *(undefined4 *)(iVar3 + 0x140) = 1;
      *(undefined4 *)(iVar3 + 0x13c) = 1;
      *(undefined4 *)(iVar3 + 0x144) = 0;
      *(undefined4 *)(iVar3 + 0x150) = 0xff9cc4ce;
      FUN_004094b0();
      if (local_10 != local_c) {
        *local_10 = 0;
      }
      iVar6 = *(int *)(param_1 + 0xc);
      if (iVar6 == 1) {
        piVar5 = &DAT_00762130;
        do {
          if (((piVar5[1] - *piVar5 & 0xfffffffeU) != 0) && (*piVar5 != 0)) {
            FUN_0042e410();
          }
          FUN_0040abc0();
          piVar5 = piVar5 + 4;
        } while ((int)piVar5 < 0x762f50);
      }
      else if (iVar6 == 2) {
        piVar5 = &DAT_00762f50;
        do {
          if (((piVar5[1] - *piVar5 & 0xfffffffeU) != 0) && (*piVar5 != 0)) {
            FUN_0042e410();
          }
          FUN_0040abc0();
          piVar5 = piVar5 + 4;
        } while ((int)piVar5 < 0x763c80);
      }
      else if (iVar6 == 3) {
        iVar6 = 0;
        do {
          if (((*(int *)((int)&DAT_00762f54 + iVar6) - *(int *)((int)&DAT_00762f50 + iVar6) &
               0xfffffffeU) != 0) && (*(int *)((int)&DAT_00762f50 + iVar6) != 0)) {
            FUN_0042e410();
          }
          FUN_0040abc0();
          iVar6 = iVar6 + 0x10;
        } while (iVar6 < 0xae0);
      }
      else {
        piVar5 = &DAT_00761b50;
        do {
          if (((piVar5[1] - *piVar5 & 0xfffffffeU) != 0) && (*piVar5 != 0)) {
            FUN_0042e410();
          }
          FUN_0040abc0();
          piVar5 = piVar5 + 4;
        } while ((int)piVar5 < 0x762130);
      }
      FUN_005b2390();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
      if (local_10 != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  if (iVar2 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(iStack_4 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar4 = "extras";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar4;
        pcVar4[iVar2 + -0x6f1858] = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
  }
  else if (iVar2 == 5) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_005a86c0("CLICK",0x3f800000);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if (3 < *(int *)(param_1 + 0xc)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 1;
    }
  }
  return 1;
}

