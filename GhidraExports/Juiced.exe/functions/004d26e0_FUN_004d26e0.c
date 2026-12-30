// FUN_004d26e0 at 004d26e0

void __thiscall FUN_004d26e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined2 *local_34;
  undefined2 *puStack_30;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  iVar2 = *(int *)(param_2 + 0x88);
  local_4 = DAT_0070374c;
  FUN_004094b0();
  iVar3 = *(int *)(param_1 + 0xc);
  if ((*(int *)(iVar3 + 0xfa4) == 0) && (*(int *)(iVar3 + 0x808) == 2)) {
    *(undefined4 *)(iVar3 + 0xfa4) = 1;
    FUN_00429e20();
    FUN_005a7f40(0);
    goto LAB_004d2ba7;
  }
  FUN_005a9910(&DAT_006eec5c);
  iVar5 = FUN_005af7a0();
  iVar3 = DAT_00727c20;
  if ((iVar2 == 5) && (iVar5 != 0)) {
    FUN_004b6a60(param_2);
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      *(undefined4 *)(iVar2 + 0xbc) = 6;
      pcVar6 = "";
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar2 + -0x6ed828] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    goto LAB_004d2ba7;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0xf9c);
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 4000);
  if (*(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x1c) == 9) {
    if ((iVar2 != 0) && (iVar7 = FUN_005c9ea0(), iVar7 < 1)) {
LAB_004d2843:
      *(undefined4 *)(DAT_00727c74 + 0x58) = 1;
      *(undefined4 *)(DAT_00727c70 + 0x58) = 1;
      if (*(int *)(*(int *)(iVar3 + 0x78) + 0x1c) == 9) {
        iVar7 = *(int *)(*(int *)(iVar3 + 0x78) + 0x6c);
      }
      iVar3 = iVar2 + iVar7 * 0x1c;
      if ((undefined2 **)(&DAT_007600b0 + *(int *)(iVar2 + 0x2dc + iVar7 * 0x1c) * 4) != &local_34)
      {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if (*(int *)(iVar3 + 0x2f0) != 0) {
        FUN_0040abc0();
        FUN_00429880(DAT_0075fe90);
        FUN_0040abc0();
      }
      puVar4 = local_34;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x58) = 0;
      iVar2 = *(int *)(param_1 + 0x10);
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
      if (puVar4 != puStack_30) {
        *puVar4 = 0;
        puStack_30 = puVar4;
      }
      thunk_FUN_01068ef0();
      FUN_0040abc0();
      puVar4 = local_34;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 0;
      iVar2 = *(int *)(param_1 + 0x14);
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
      if (*(int *)(iVar3 + 0x2dc) == 3) {
        FUN_004a3a30(*(undefined4 *)(iVar3 + 0x2e0),auStack_24);
LAB_004d2ab3:
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if (*(int *)(iVar3 + 0x2dc) != 2) {
        FUN_0044fce0(auStack_24,(float)*(int *)(iVar3 + 0x2e0));
        goto LAB_004d2ab3;
      }
      if (*(int *)(*(int *)(SUB_0075dc74 + 100) + 0x94) == 0) {
        FUN_004a3a30((int)ROUND((float)*(int *)(iVar3 + 0x2e0) * 1.6093),auStack_24);
        if (puVar4 != puStack_30) {
          *puVar4 = 0;
          puStack_30 = puVar4;
        }
        FUN_0040abc0();
        FUN_0040abc0();
        FUN_00429880(DAT_00764800);
      }
      else {
        FUN_004a3a30(*(undefined4 *)(iVar3 + 0x2e0),auStack_24);
        if (puVar4 != puStack_30) {
          *puVar4 = 0;
          puStack_30 = puVar4;
        }
        FUN_0040abc0();
        FUN_0040abc0();
        FUN_00429880(DAT_007647f0);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x58) = 0;
      iVar2 = *(int *)(param_1 + 0x18);
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
      goto LAB_004d2ba7;
    }
  }
  else if ((iVar2 != 0) && (iVar7 = FUN_005c9ea0(), iVar7 < 3)) goto LAB_004d2843;
  iVar2 = DAT_00727c70;
  if (iVar5 == 0) {
    thunk_FUN_0105eda0();
  }
  else {
    *(undefined4 *)(DAT_00727c74 + 0x58) = 1;
    *(undefined4 *)(iVar2 + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x58) = 0;
    FUN_005b15a0();
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x58) = 0;
    *(float *)(*(int *)(param_1 + 0x20) + 0xf0) = *(float *)(iVar5 + 0x94) * 0.01;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x58) = 0;
    FUN_005b15a0();
    *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x58) = 0;
    *(float *)(*(int *)(param_1 + 0x28) + 0xf0) = *(float *)(iVar5 + 0x9c) * 0.01;
  }
LAB_004d2ba7:
  if (local_34 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  FUN_0041a8d5();
  return;
}

