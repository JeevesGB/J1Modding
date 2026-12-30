// FUN_004609f0 at 004609f0

void __thiscall FUN_004609f0(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  
  iVar6 = *(int *)(param_2 + 0x88);
  if (iVar6 != 5) {
    if (iVar6 == 6) {
      iVar6 = *(int *)(param_1 + 0x5b0);
      *(undefined4 *)(param_1 + 0x5a8) = 0;
      *(undefined4 *)(param_1 + 0x5b0) = 0;
      if (iVar6 == 0) {
        *(uint *)(param_1 + 0x5ac) = (uint)(*(int *)(param_1 + 0x5ac) == 0);
      }
    }
    else {
      if (iVar6 != 7) {
        if (iVar6 == 0xc) {
          FUN_005a86c0("CLICK",0x3f800000);
          iVar6 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar6 + 0xbc) == 0) {
            pcVar7 = (char *)(param_1 + 0x524);
            *(undefined4 *)(iVar6 + 0xbc) = 1;
            iVar6 = iVar6 - (int)pcVar7;
            do {
              cVar1 = *pcVar7;
              pcVar7[iVar6 + 0xc0] = cVar1;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
          }
        }
        goto LAB_00460da2;
      }
      if (*(int *)(param_1 + 0x520) == 0) goto LAB_00460da2;
      *(undefined4 *)(param_1 + 0x5b0) = 0;
      *(uint *)(param_1 + 0x5a8) = (uint)(*(int *)(param_1 + 0x5a8) == 0);
    }
LAB_00460d3d:
    FUN_005a86c0("CLICK",0x3f800000);
    goto LAB_00460da2;
  }
  iVar3 = *(int *)(param_1 + 0x5b0);
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  iVar6 = *(int *)(param_2 + 0x7c) + 0x38;
  iVar4 = FUN_005cbe06(iVar6,&DAT_006f0ddc);
  if (iVar4 == 0) {
    psVar5 = (short *)(param_1 + 0x20c);
    uVar8 = 0;
    sVar2 = *psVar5;
    while (sVar2 != 0) {
      psVar5 = psVar5 + 1;
      uVar8 = uVar8 + 1;
      sVar2 = *psVar5;
    }
    if (uVar8 < *(uint *)(param_1 + 0x30c)) {
      FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
    }
    else if ((*(int *)(param_1 + 0x5bc) == 0) || (iVar6 = thunk_FUN_0105a1e0(), iVar6 == 0)) {
      if ((*(code **)(param_1 + 0x314) == (code *)0x0) ||
         (iVar6 = (**(code **)(param_1 + 0x314))(), iVar6 != 0)) {
        if (*(int *)(param_1 + 0x318) != 0) {
          FUN_0059c060();
        }
        FUN_005a86c0("CLICK",0x3f800000);
        iVar6 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar6 + 0xbc) == 0) {
          pcVar7 = (char *)(param_1 + 0x564);
          *(undefined4 *)(iVar6 + 0xbc) = 1;
          iVar6 = iVar6 - (int)pcVar7;
          do {
            cVar1 = *pcVar7;
            pcVar7[iVar6 + 0xc0] = cVar1;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
        }
      }
    }
    else {
      FUN_00429e20();
      FUN_005a7f40(0);
    }
    goto LAB_00460da2;
  }
  iVar4 = FUN_005cbe06(iVar6,"BACKSPACE");
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x5b4) != 0) {
      *(undefined4 *)(param_1 + 0x5b4) = 0;
    }
    iVar6 = FUN_0059c020();
    if (iVar6 != 0) {
      iVar6 = FUN_0059c020();
      *(undefined2 *)(param_1 + 0x20a + iVar6 * 2) = 0;
      FUN_005a86c0("CLICK",0x3f800000);
    }
    thunk_FUN_0106b5f0(param_1,param_2);
    goto LAB_00460da2;
  }
  iVar4 = FUN_005cbe06(iVar6,"SPACE");
  if (iVar4 == 0) {
    iVar6 = thunk_FUN_010660f0();
    if (iVar6 == 0) {
LAB_00460cbe:
      FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
      goto LAB_00460da2;
    }
    if (*(int *)(param_1 + 0x5b4) != 0) {
      *(undefined2 *)(param_1 + 0x20c) = 0;
      *(undefined4 *)(param_1 + 0x5b4) = 0;
    }
    uVar8 = FUN_0059c020();
    if (uVar8 < *(uint *)(param_1 + 0x310)) {
      FUN_0059c0f0();
LAB_00460bfe:
      FUN_005a86c0("CLICK",0x3f800000);
    }
  }
  else {
    iVar6 = FUN_005cbe06(iVar6,"SHIFT");
    if (iVar6 == 0) {
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x5b0) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x5b0) = 0;
        FUN_00460300(param_1);
      }
      goto LAB_00460d3d;
    }
    iVar6 = thunk_FUN_010660f0();
    if (iVar6 == 0) goto LAB_00460cbe;
    if (*(int *)(param_1 + 0x5b4) != 0) {
      *(undefined2 *)(param_1 + 0x20c) = 0;
      *(undefined4 *)(param_1 + 0x5b4) = 0;
    }
    uVar8 = FUN_0059c020();
    if (uVar8 < *(uint *)(param_1 + 0x310)) {
      FUN_0059c130();
      goto LAB_00460bfe;
    }
  }
  thunk_FUN_0106b5f0(param_1,param_2);
LAB_00460da2:
  FUN_00409647();
  return;
}

