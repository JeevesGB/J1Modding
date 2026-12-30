// FUN_0043fce0 at 0043fce0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0043fce0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined2 in_FPUControlWord;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined1 local_48 [4];
  char acStack_44 [64];
  undefined4 local_4;
  
  iVar2 = DAT_0075dcdc;
  local_4 = DAT_0070374c;
  local_48 = *(undefined1 (*) [4])(param_2 + 0x88);
  DAT_0075e0e8 = 2;
  if (DAT_00766d54 != 0) {
    FUN_0048b0a0(DAT_0075dcdc);
    FUN_0048b2f0(iVar2);
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar7 = "stylingmenu";
      *(undefined4 *)(iVar2 + 0xbc) = 7;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar2 + -0x6efb00] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    }
  }
  iVar8 = FUN_005af7a0();
  iVar6 = SUB_0075dc74;
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x13c);
  if (iVar2 != *(int *)(param_1 + 0x1c)) {
    *(int *)(param_1 + 0x1c) = iVar2;
    iVar2 = *(int *)(iVar6 + 0x58);
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0059c000(&DAT_006ef95c);
      piVar3 = *(int **)(iVar2 + 0xa8);
      if ((int)ROUND(*(float *)(iVar8 + 0x24)) < *(int *)(iVar2 + 0xac) - (int)piVar3 >> 2) {
        cVar1 = *(char *)(piVar3[(int)ROUND(*(float *)(iVar8 + 0x24))] + 0x2a);
      }
      else {
        cVar1 = *(char *)(*piVar3 + 0x2a);
      }
      pcVar7 = s_DBILSTEIN_00716967 + cVar1 * 0x44 + 1;
      pcVar9 = pcVar7;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      pcVar12 = local_48 + 3;
      do {
        pcVar11 = pcVar12 + 1;
        pcVar12 = pcVar12 + 1;
      } while (*pcVar11 != '\0');
      pcVar11 = pcVar7;
      for (uVar10 = (uint)((int)pcVar9 - (int)pcVar7) >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar12 = pcVar12 + 4;
      }
      for (uVar10 = (int)pcVar9 - (int)pcVar7 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar12 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar12 = pcVar12 + 1;
      }
      puVar13 = (undefined4 *)(local_48 + 3);
      do {
        pcVar7 = (char *)((int)puVar13 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      } while (*pcVar7 != '\0');
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *puVar13 = &DAT_006e6f5f;
      FUN_005b2d00(uVar4);
    }
    fVar5 = *(float *)(iVar8 + 0x24);
    if ((DAT_0079d5c8 & 2) == 0) {
      uStack_58._2_2_ = (undefined2)((uint)fVar5 >> 0x10);
      uStack_58 = (float)CONCAT22(uStack_58._2_2_,in_FPUControlWord);
      uStack_54 = (undefined1)(int)ROUND(fVar5);
    }
    else {
      uStack_54 = (undefined1)(int)ROUND(fVar5);
      uStack_58 = fVar5;
    }
    uStack_58 = (float)CONCAT22(uStack_58._2_2_,in_FPUControlWord);
    *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x15) = uStack_54;
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 != 0) {
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
    }
    thunk_FUN_0105fa60();
  }
  if (local_48 == (undefined1  [4])0x5) {
    if (*(float *)(iVar8 + 0x24) == (float)*(int *)(param_1 + 0x18)) {
      FUN_00429e20();
      FUN_005a7f40(1);
    }
    else {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar7 = "buymod";
        *(undefined4 *)(iVar2 + 0xbc) = 5;
        do {
          cVar1 = *pcVar7;
          pcVar7[iVar2 + -0x6efadc] = cVar1;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
      }
    }
  }
  else if (local_48 == (undefined1  [4])0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar7 = "stylingmenu";
      *(undefined4 *)(iVar2 + 0xbc) = 7;
      do {
        cVar1 = *pcVar7;
        pcVar7[iVar2 + -0x6efb00] = cVar1;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    }
    iVar2 = DAT_0075dcdc;
    *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x15) = *(undefined1 *)((int)uStack_58 + 0x18);
    FUN_0048b0a0(iVar2);
    FUN_0048b2f0(iVar2);
  }
  return 1;
}

