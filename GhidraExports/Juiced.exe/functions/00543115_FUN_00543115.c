// FUN_00543115 at 00543115

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00543115(undefined4 *param_1,int *param_2,undefined4 param_3,uint param_4,int *param_5,
                 char *param_6,undefined4 *param_7,undefined4 param_8,char *param_9,char *param_10,
                 char *param_11,undefined4 param_12,uint param_13,undefined4 param_14,uint param_15,
                 undefined4 param_16,undefined4 param_17,int param_18,undefined4 param_19,
                 int param_20,undefined4 param_21,undefined4 param_22,int *param_23)

{
  int iVar1;
  byte *pbVar2;
  char cVar3;
  char *in_EAX;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 **ppuVar16;
  int iVar17;
  int iVar18;
  char *unaff_EBX;
  uint uVar19;
  char *unaff_EBP;
  int unaff_ESI;
  char *pcVar20;
  int *piVar21;
  char *pcVar22;
  undefined4 *puVar23;
  bool bVar24;
  undefined4 *unaff_retaddr;
  int *piStack00000068;
  undefined4 *in_stack_0000006c;
  undefined4 in_stack_00000070;
  uint in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  int in_stack_000000a4;
  int *in_stack_0000019c;
  int in_stack_000001a4;
  undefined4 in_stack_000001a8;
  int in_stack_000001ac;
  int in_stack_000001b0;
  int in_stack_000001b8;
  char *in_stack_000001c0;
  int in_stack_000001c4;
  undefined4 *in_stack_000001c8;
  char *in_stack_000001cc;
  undefined4 in_stack_000001d8;
  int in_stack_000001dc;
  int in_stack_000001f8;
  undefined4 *in_stack_000001fc;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  int *piStack_40;
  uint uVar28;
  uint uStack_34;
  undefined4 *puStack_1c;
  undefined4 *puVar29;
  
  iVar18 = (int)unaff_EBP - (int)in_EAX;
  do {
    cVar3 = *in_EAX;
    in_EAX[iVar18] = cVar3;
    in_EAX = in_EAX + 1;
  } while (cVar3 != '\0');
  pcVar4 = _strrchr(unaff_EBP,0x5c);
  if (pcVar4 != unaff_EBX) {
    *pcVar4 = '_';
  }
  pcVar4 = unaff_EBP + -1;
  do {
    pcVar22 = pcVar4;
    pcVar4 = pcVar22 + 1;
  } while (pcVar22[1] != '\0');
  builtin_strncpy(pcVar22 + 1,".d8m",5);
  piVar21 = (int *)&stack0x00000028;
  pcVar4 = unaff_EBX;
  iVar18 = (**(code **)*in_stack_000001fc)();
  if (iVar18 == 0) {
    FUN_0059ade0();
    iVar18 = *(int *)(*(int *)(param_6 + 4) + 4);
    *(int *)(param_6 + iVar18 + 8) = *(int *)(param_6 + iVar18 + 8) + -1;
    pcVar4 = param_6 + iVar18 + 4;
    uVar28 = *(uint *)(pcVar4 + 4);
    if (((uVar28 & 0xfffffff) == 0) || ((uVar28 & 0x40000000) != 0)) {
      if ((int)uVar28 < 0) {
        (*(code *)**(undefined4 **)pcVar4)();
      }
      else {
        (*(code *)**(undefined4 **)pcVar4)();
      }
    }
    pbVar2 = (byte *)(*(int *)(*(int *)(unaff_ESI + 4) + 4) + 0xb + unaff_ESI);
    *pbVar2 = *pbVar2 | 0x40;
  }
  else {
    FUN_0059ade0();
    if (*(char **)(in_stack_000001f8 + 8) == unaff_EBX) {
      FUN_00401580();
      FUN_00401580();
      pbVar2 = (byte *)(*(int *)(*(int *)(unaff_ESI + 4) + 4) + 0xb + unaff_ESI);
      *pbVar2 = *pbVar2 | 0x40;
    }
    else {
      puVar6 = *(undefined4 **)(in_stack_000001f8 + 8);
      piVar7 = (int *)((int)puVar6 + *(int *)(puVar6[1] + 4) + 8);
      *piVar7 = *piVar7 + 1;
      (**(code **)*param_7)();
      puStack_1c = (undefined4 *)0x543209;
      puVar5 = (undefined4 *)FUN_0059b110();
      bVar24 = DAT_0075e73c != unaff_EBX;
      if (bVar24) {
        puStack_1c = (undefined4 *)0x543228;
        EnterCriticalSection(DAT_0079d2b8);
      }
      puVar29 = (undefined4 *)&DAT_00000008;
      puStack_1c = (undefined4 *)(param_13 * 4);
      param_9 = (char *)(**(code **)(*(int *)*puVar5 + 4))();
      if (param_9 == unaff_EBX) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if ((char *)(uint)bVar24 != unaff_EBX) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      pcVar20 = unaff_EBX;
      pcVar22 = param_9;
      piVar7 = piVar21;
      if (param_23 != (int *)unaff_EBX) {
        FUN_00401420();
        pcVar20 = unaff_EBX;
        pcVar22 = param_9;
        piVar7 = piVar21;
      }
      while (param_10 = pcVar20, param_10 < param_11) {
        (**(code **)*puVar6)();
        iVar18 = (**(code **)(*piVar21 + 4))();
        if (iVar18 == 0) {
          pcVar22[0] = '\0';
          pcVar22[1] = '\0';
          pcVar22[2] = '\0';
          pcVar22[3] = '\0';
        }
        else {
          (**(code **)*puVar6)();
          pcVar20 = (char *)0x0;
          piVar21 = piVar7;
          if (pcVar4 != (char *)0x0) {
            do {
              (**(code **)*param_1)();
              (**(code **)*piVar7)();
              (**(code **)**(undefined4 **)pcVar22)();
              pcVar20 = pcVar20 + 1;
              piVar21 = piVar7;
            } while (pcVar20 < pcVar4);
          }
          (**(code **)*param_1)();
          puStack_1c = (undefined4 *)0x0;
          if (unaff_retaddr != (undefined4 *)0x0) {
            do {
              (**(code **)*piVar21)();
              iVar18 = *(int *)(in_stack_000001c4 + 0x138);
              piVar7 = *(int **)((int)unaff_retaddr * 4 + *(int *)(iVar18 + 0xc));
              iVar8 = *(int *)(*piVar7 + 4);
              EnterCriticalSection(DAT_0079d2b0);
              piVar7 = (int *)((int)piVar7 + iVar8 + 4);
              *piVar7 = *piVar7 + 1;
              LeaveCriticalSection(DAT_0079d2b0);
              piVar7 = *(int **)((int)unaff_retaddr * 4 + *(int *)(iVar18 + 0xc));
              (**(code **)(**(int **)pcVar22 + 4))();
              puVar5 = (undefined4 *)(*(int *)(*piVar7 + 4) + (int)piVar7);
              EnterCriticalSection(DAT_0079d2b0);
              puVar5[1] = puVar5[1] + -1;
              if (((puVar5[1] & 0xfffffff) == 0) || ((puVar5[1] & 0x40000000) != 0)) {
                LeaveCriticalSection(DAT_0079d2b0);
                if ((*(byte *)((int)puVar5 + 7) & 0x80) == 0) {
                  (**(code **)*puVar5)();
                }
                else {
                  (**(code **)*puVar5)();
                }
              }
              else {
                LeaveCriticalSection(DAT_0079d2b0);
              }
              puStack_1c = (undefined4 *)((int)puStack_1c + 1);
            } while (puStack_1c < unaff_retaddr);
          }
          piVar7 = (int *)FUN_00525210();
          iVar18 = (**(code **)(*piVar7 + 4))();
          *(uint *)(in_stack_000001dc + 0xcc) =
               *(uint *)(in_stack_000001dc + 0xcc) | *(uint *)(iVar18 + 0x20);
          piVar7 = piVar21;
        }
        pcVar22 = pcVar22 + 4;
        pcVar20 = param_10 + 1;
      }
      (**(code **)*puVar6)();
      puVar6 = (undefined4 *)FUN_0059b110();
      bVar24 = DAT_0075e73c != (char *)0x0;
      if (bVar24) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar18 = 8;
      puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 4))();
      if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar24) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (param_6 != (char *)0x0) {
        FUN_00401420();
        param_6 = (char *)0x0;
      }
      piVar21 = (int *)(param_20 * 4);
      (**(code **)*piVar7)();
      iVar8 = *(int *)(*(int *)(unaff_EBP + 4) + 4);
      *(int *)(unaff_EBP + iVar8 + 8) = *(int *)(unaff_EBP + iVar8 + 8) + -1;
      pcVar22 = unaff_EBP + iVar8 + 4;
      uVar28 = *(uint *)(pcVar22 + 4);
      if (((uVar28 & 0xfffffff) == 0) || (pcVar20 = in_stack_000001cc, (uVar28 & 0x40000000) != 0))
      {
        if ((int)uVar28 < 0) {
          (*(code *)**(undefined4 **)pcVar22)();
          pcVar20 = in_stack_000001cc;
        }
        else {
          (*(code *)**(undefined4 **)pcVar22)();
          pcVar20 = in_stack_000001cc;
        }
      }
      do {
        pcVar22 = in_stack_000001cc;
        cVar3 = *pcVar20;
        pcVar20 = pcVar20 + 1;
      } while (cVar3 != '\0');
      FUN_0059b110();
      piVar7 = (int *)FUN_0059ad80();
      piStack_40 = piVar7;
      if (pcVar4 != (char *)0x0) {
        FUN_00401420();
      }
      pcVar4 = pcVar22;
      do {
        cVar3 = *pcVar4;
        pcVar4[(int)piVar7 - (int)pcVar22] = cVar3;
        pcVar4 = pcVar4 + 1;
      } while (cVar3 != '\0');
      pcVar4 = _strrchr((char *)piVar7,0x5c);
      *pcVar4 = '\0';
      puVar5 = (undefined4 *)((int)piVar7 + -1);
      do {
        puVar23 = puVar5;
        puVar5 = (undefined4 *)((int)puVar23 + 1);
      } while (*(char *)((int)puVar23 + 1) != '\0');
      *(undefined4 *)((int)puVar23 + 1) = 0x6664742e;
      *(undefined1 *)((int)puVar23 + 5) = 0;
      param_6 = _strrchr(pcVar22,0x5c);
      puVar5 = in_stack_000001c8;
      param_6 = param_6 + 1;
      piVar7 = piStack_40;
      iVar8 = (**(code **)*in_stack_000001c8)();
      if (iVar8 == 0) {
        pbVar2 = (byte *)(*(int *)(*(int *)(in_stack_000001b8 + 4) + 4) + 0xb + in_stack_000001b8);
        *pbVar2 = *pbVar2 | 0x40;
        iVar8 = in_stack_000001b8;
      }
      else {
        (**(code **)*puVar6)();
        (**(code **)*puVar29)();
        iVar8 = in_stack_000001b8;
        piVar13 = (int *)0x0;
        if (piVar7 != (int *)0x0) {
          do {
            (**(code **)*puVar6)();
            pcVar4 = _strrchr(&stack0x00000088,0x2e);
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
            }
            puStack_1c = (undefined4 *)0x0;
            iVar9 = FUN_005cbe06();
            if (iVar9 == 0) {
              puStack_1c = (undefined4 *)0x1;
            }
            (**(code **)*puVar29)();
            param_11 = (char *)0x0;
            if (param_4 != 0) {
              do {
                (**(code **)*puVar6)();
                (**(code **)*puVar29)();
                (**(code **)*piVar7)();
                if (&stack0x00000000 != (undefined1 *)0xffffffc4) {
                  _strrchr((char *)&param_20,0x2e);
                  iVar9 = FUN_005cbe06();
                  if (iVar9 == 0) {
                    if ((param_13 & (uint)piVar21) == 0) {
                      iVar9 = -(int)in_stack_000001c0;
                      pcVar4 = in_stack_000001c0;
                      do {
                        cVar3 = *pcVar4;
                        pcVar4[(int)(&stack0x000000b0 + iVar9)] = cVar3;
                        pcVar4 = pcVar4 + 1;
                      } while (cVar3 != '\0');
                      pcVar4 = _strrchr(&stack0x000000b0,0x5c);
                      pcVar4[0] = '_';
                      pcVar4[1] = '\0';
                      pcVar4 = (char *)&param_20;
                      do {
                        cVar3 = *pcVar4;
                        pcVar4 = pcVar4 + 1;
                      } while (cVar3 != '\0');
                      uVar28 = (int)pcVar4 - (int)&param_20;
                      pcVar4 = &stack0x000000af;
                      do {
                        pcVar22 = pcVar4 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while (*pcVar22 != '\0');
                      puVar23 = (undefined4 *)*puVar5;
                      pcVar22 = (char *)&param_20;
                      for (uVar19 = uVar28 >> 2; uVar19 != 0; uVar19 = uVar19 - 1) {
                        *(undefined4 *)pcVar4 = *(undefined4 *)pcVar22;
                        pcVar22 = pcVar22 + 4;
                        pcVar4 = pcVar4 + 4;
                      }
                      for (uVar28 = uVar28 & 3; uVar28 != 0; uVar28 = uVar28 - 1) {
                        *pcVar4 = *pcVar22;
                        pcVar22 = pcVar22 + 1;
                        pcVar4 = pcVar4 + 1;
                      }
                      iVar9 = (*(code *)*puVar23)();
                      if (iVar9 != 0) {
                        FUN_0054ef00();
                        iVar9 = *(int *)(*(int *)(param_18 + 4) + 4);
                        piVar11 = (int *)(iVar9 + 8 + param_18);
                        *piVar11 = *piVar11 + -1;
                        puVar23 = (undefined4 *)(iVar9 + 4 + param_18);
                        uVar28 = puVar23[1];
                        if (((uVar28 & 0xfffffff) == 0) || ((uVar28 & 0x40000000) != 0)) {
                          if ((int)uVar28 < 0) {
                            (**(code **)*puVar23)();
                          }
                          else {
                            (**(code **)*puVar23)();
                          }
                        }
                      }
                    }
                  }
                  else {
                    FUN_00544af0();
                  }
                }
                param_11 = (char *)((int)param_11 + 1);
              } while (param_11 < param_4);
            }
            piVar13 = (int *)((int)piVar13 + 1);
          } while (piVar13 < piVar7);
        }
        iVar9 = *(int *)(puVar6[1] + 4);
        piVar7 = (int *)(iVar9 + 8 + (int)puVar6);
        *piVar7 = *piVar7 + -1;
        puVar6 = (undefined4 *)(iVar9 + 4 + (int)puVar6);
        uVar28 = puVar6[1];
        if (((uVar28 & 0xfffffff) == 0) || ((uVar28 & 0x40000000) != 0)) {
          if ((int)uVar28 < 0) {
            (**(code **)*puVar6)();
          }
          else {
            (**(code **)*puVar6)();
          }
        }
      }
      FUN_0059ade0();
      FUN_0059ade0();
      iVar9 = *(int *)(*(int *)(iVar18 + 4) + 4);
      piVar7 = (int *)(iVar9 + 8 + iVar18);
      *piVar7 = *piVar7 + -1;
      puVar6 = (undefined4 *)(iVar9 + 4 + iVar18);
      uVar28 = puVar6[1];
      if (((uVar28 & 0xfffffff) == 0) || ((uVar28 & 0x40000000) != 0)) {
        if ((int)uVar28 < 0) {
          (**(code **)*puVar6)();
        }
        else {
          (**(code **)*puVar6)();
        }
      }
      if ((((*(byte *)(iVar8 + 0xcc) & 3) != 0) && (*(int *)(iVar8 + 0x1e8) == 0)) &&
         (*(int *)(*(int *)(iVar8 + 8) + 0x10) != 0)) {
        puVar6 = *(undefined4 **)(*(int *)(iVar8 + 8) + 0x10);
        puVar6[1] = puVar6[1] + 1;
        iVar9 = FUN_0050fd00();
        if (iVar9 == 0) {
          *(undefined4 *)(iVar8 + 0x1e8) = 0;
        }
        puVar6[1] = puVar6[1] + -1;
        uVar28 = puVar6[1];
        if (((uVar28 & 0xfffffff) == 0) || ((uVar28 & 0x40000000) != 0)) {
          if ((int)uVar28 < 0) {
            (**(code **)*puVar6)();
          }
          else {
            (**(code **)*puVar6)();
          }
        }
      }
      param_5 = (int *)0x0;
      FUN_005516f0();
      iVar14 = *(int *)(iVar8 + 0x17c) - *(int *)(iVar8 + 0x178);
      iVar9 = iVar14 >> 0x1f;
      iVar8 = 0;
      uVar28 = 0;
      if (iVar14 / 0x58 + iVar9 != iVar9) {
        iVar9 = 0;
        do {
          iVar14 = *(int *)(in_stack_000001ac + 0x178) + iVar9;
          if (*(int *)(iVar14 + 0x54) == 0) {
            iVar8 = iVar8 + *(int *)(iVar14 + 0x50);
          }
          else {
            uVar19 = 0;
            if (*(int *)(iVar14 + 0x50) != 0) {
              iVar14 = 0;
              puVar6 = (undefined4 *)(iVar8 * 0x20 + (int)param_2);
              do {
                puVar5 = puVar6;
                if (param_2 == (int *)0x0) {
                  param_17 = 0xffffffff;
                  param_18 = -1;
                  param_19 = 0xffffffff;
                  param_20 = -1;
                  param_21 = 0xffffffff;
                  param_22 = 0xffffffff;
                  puVar5 = &param_17;
                }
                iVar8 = iVar8 + 1;
                puVar29 = &stack0x00000084;
                for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *puVar29 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar29 = puVar29 + 1;
                }
                puVar5 = &stack0x00000084;
                puVar29 = (undefined4 *)
                          (*(int *)(*(int *)(in_stack_000001ac + 0x178) + 0x54 + iVar9) + iVar14);
                for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *puVar29 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar29 = puVar29 + 1;
                }
                uVar19 = uVar19 + 1;
                puVar6 = puVar6 + 8;
                iVar14 = iVar14 + 200;
              } while (uVar19 < *(uint *)(*(int *)(in_stack_000001ac + 0x178) + 0x50 + iVar9));
            }
          }
          uVar28 = uVar28 + 1;
          iVar9 = iVar9 + 0x58;
        } while (uVar28 < (uint)((*(int *)(in_stack_000001ac + 0x17c) -
                                 *(int *)(in_stack_000001ac + 0x178)) / 0x58));
      }
      iVar8 = in_stack_000001ac;
      *(undefined4 *)(in_stack_000001ac + 0x170) = 0x100;
      puVar6 = (undefined4 *)FUN_0059af90();
      bVar24 = DAT_0075e73c != (char *)0x0;
      if (bVar24) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      uVar26 = 8;
      iVar9 = (**(code **)(*(int *)*puVar6 + 4))();
      if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar24) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      iVar15 = DAT_0075e02c;
      iVar14 = DAT_007181d4;
      bVar24 = DAT_0075e02c == DAT_007181d4;
      DAT_0075e02c = DAT_0075e02c + 1;
      *(int *)(iVar8 + 0x174) = iVar9;
      if (bVar24) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      param_2 = (int *)0x0;
      if (iVar15 == iVar14) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      param_5 = (int *)0x0;
      FUN_005486f0();
      iVar9 = DAT_0075e02c + 1;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar9;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      param_23 = (int *)0x0;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar9;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      piStack00000068 = (int *)0x0;
      DAT_0075e02c = iVar9;
      FUN_005486f0();
      uVar28 = 0;
      do {
        iVar14 = *(int *)(iVar8 + 0x17c) - *(int *)(iVar8 + 0x178);
        iVar9 = iVar14 >> 0x1f;
        uStack_34 = 0;
        piVar7 = param_2;
        if (iVar14 / 0x58 + iVar9 != iVar9) {
          iVar9 = 0;
          do {
            if ((*(int *)(iVar9 + 0x54 + *(int *)(iVar8 + 0x178)) != 0) &&
               (piStack_40 = (int *)0x0, *(int *)(iVar9 + *(int *)(iVar8 + 0x178) + 0x50) != 0)) {
              param_6 = (char *)(uVar28 >> 5);
              param_7 = (undefined4 *)(1 << ((byte)uVar28 & 0x1f));
              iVar15 = 0;
              iVar14 = 0;
              iVar17 = iVar9;
              do {
                iVar1 = iVar9 + *(int *)(iVar8 + 0x178);
                if ((*(uint *)(*(int *)(iVar1 + 0x54) + (int)(param_6 + iVar14) * 4) & (uint)param_7
                    ) != 0) {
                  iVar10 = *(int *)(iVar1 + 0x54) + iVar15;
                  if (piVar7 == param_5) {
                    puStack_1c = (undefined4 *)0x1;
                    iVar8 = (int)piVar7 - (int)param_2 >> 3;
                    ppuVar16 = &puStack_1c;
                    if (iVar8 != 0) {
                      ppuVar16 = (undefined4 **)&stack0xfffffff8;
                    }
                    iVar8 = (int)*ppuVar16 + iVar8;
                    if (iVar8 == 0) {
                      piVar13 = (int *)0x0;
                      iVar9 = iVar17;
                    }
                    else {
                      piVar13 = (int *)FUN_004eea60();
                      iVar9 = iVar17;
                    }
                    piVar11 = piVar13;
                    if (param_2 != piVar7) {
                      iVar17 = (int)param_2 - (int)piVar13;
                      do {
                        if (piVar11 != (int *)0x0) {
                          *piVar11 = *(int *)((int)piVar11 + iVar17);
                          piVar11[1] = *(int *)((int)piVar11 + iVar17 + 4);
                        }
                        piVar11 = piVar11 + 2;
                      } while ((int *)((int)piVar11 + iVar17) != piVar7);
                    }
                    if (piVar11 != (int *)0x0) {
                      *piVar11 = iVar1;
                      piVar11[1] = iVar10;
                    }
                    piVar7 = piVar11 + 2;
                    if (param_2 != (int *)0x0) {
                      FUN_0059ade0();
                    }
                    param_5 = piVar13 + iVar8 * 2;
                    iVar8 = in_stack_000001a4;
                    param_2 = piVar13;
                    iVar17 = iVar9;
                  }
                  else {
                    if (piVar7 != (int *)0x0) {
                      *piVar7 = iVar1;
                      piVar7[1] = iVar10;
                    }
                    piVar7 = piVar7 + 2;
                  }
                }
                iVar14 = iVar14 + 0x32;
                iVar15 = iVar15 + 200;
                piStack_40 = (int *)((int)piStack_40 + 1);
              } while (piStack_40 < *(int **)(iVar9 + 0x50 + *(int *)(iVar8 + 0x178)));
            }
            uStack_34 = uStack_34 + 1;
            iVar9 = iVar9 + 0x58;
          } while (uStack_34 < (uint)((*(int *)(iVar8 + 0x17c) - *(int *)(iVar8 + 0x178)) / 0x58));
        }
        iVar15 = (int)piVar7 - (int)param_2 >> 3;
        *(int *)(*(int *)(iVar8 + 0x174) + uVar28 * 8) = iVar15;
        iVar9 = 0;
        piVar7 = param_23;
        piVar13 = param_2;
        piVar11 = param_23;
        iVar14 = iVar15;
        do {
          for (; param_23 = piVar11, iVar14 != 0; iVar14 = iVar14 + -1) {
            if (*(int *)(*(int *)(*piVar13 + 0x34) + 8) == iVar9) {
              if (piVar7 == piStack00000068) {
                puStack_1c = (undefined4 *)0x1;
                iVar8 = (int)piVar7 - (int)piVar11 >> 3;
                ppuVar16 = &puStack_1c;
                if (iVar8 != 0) {
                  ppuVar16 = (undefined4 **)&stack0xfffffff8;
                }
                iVar8 = (int)*ppuVar16 + iVar8;
                if (iVar8 == 0) {
                  param_23 = (int *)0x0;
                }
                else {
                  param_23 = (int *)FUN_004eea60();
                }
                piVar12 = param_23;
                if (piVar11 != piVar7) {
                  iVar17 = (int)piVar11 - (int)param_23;
                  do {
                    if (piVar12 != (int *)0x0) {
                      *piVar12 = *(int *)(iVar17 + (int)piVar12);
                      piVar12[1] = *(int *)(iVar17 + 4 + (int)piVar12);
                    }
                    piVar12 = piVar12 + 2;
                  } while ((int *)(iVar17 + (int)piVar12) != piVar7);
                }
                if (piVar12 != (int *)0x0) {
                  *piVar12 = *piVar13;
                  piVar12[1] = piVar13[1];
                }
                piVar7 = piVar12 + 2;
                if (piVar11 != (int *)0x0) {
                  FUN_0059ade0();
                }
                piStack00000068 = param_23 + iVar8 * 2;
                iVar8 = in_stack_000001a4;
              }
              else {
                if (piVar7 != (int *)0x0) {
                  *piVar7 = *piVar13;
                  piVar7[1] = piVar13[1];
                }
                piVar7 = piVar7 + 2;
              }
            }
            piStack_40 = piVar13 + 2;
            piVar13 = piStack_40;
            piVar11 = param_23;
          }
          iVar9 = iVar9 + 1;
          piVar13 = param_2;
          iVar14 = iVar15;
        } while (iVar9 < 0x35);
        if (iVar15 == 0) {
          *(undefined4 *)(*(int *)(iVar8 + 0x174) + 4 + uVar28 * 8) = 0;
        }
        else {
          puVar6 = (undefined4 *)FUN_0059af90();
          bVar24 = DAT_0075e73c != (char *)0x0;
          if (bVar24) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar8 = (**(code **)(*(int *)*puVar6 + 4))();
          if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar24) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          *(int *)(*(int *)(in_stack_000001a4 + 0x174) + 4 + uVar28 * 8) = iVar8;
          iVar8 = ((int)piVar7 - (int)piVar11 >> 3) * 2;
          piVar7 = *(int **)(*(int *)(in_stack_000001a4 + 0x174) + 4 + uVar28 * 8);
          for (; iVar8 != 0; iVar8 = iVar8 + -1) {
            *piVar7 = *piVar11;
            piVar11 = piVar11 + 1;
            piVar7 = piVar7 + 1;
          }
        }
        uVar28 = uVar28 + 1;
        iVar8 = in_stack_000001a4;
      } while (uVar28 < 0x100);
      uVar25 = 4;
      (**(code **)*piVar21)();
      piVar7 = in_stack_0000019c;
      iVar9 = in_stack_0000019c[0x5f] - in_stack_0000019c[0x5e] >> 0x1f;
      uVar28 = 0;
      iVar8 = 0x20;
      if ((in_stack_0000019c[0x5f] - in_stack_0000019c[0x5e]) / 0x58 + iVar9 != iVar9) {
        piVar13 = (int *)(in_stack_0000019c[0x5e] + 0x50);
        do {
          iVar9 = *piVar13;
          uVar28 = uVar28 + 1;
          piVar13 = piVar13 + 0x16;
          iVar8 = iVar8 + iVar9 * 4;
        } while (uVar28 < (uint)((in_stack_0000019c[0x5f] - in_stack_0000019c[0x5e]) / 0x58));
      }
      iVar9 = *(int *)(*(int *)(in_stack_000001b0 + 0x58) + 0x178);
      iVar14 = (int)(param_10 + (-1 - iVar9)) * iVar8;
      if (iVar9 * iVar8 != 0) {
        (**(code **)(*piVar21 + 0xc))();
      }
      FUN_00544920(piVar7);
      iVar8 = piVar7[0x5f] - piVar7[0x5e] >> 0x1f;
      uVar28 = 0;
      if ((piVar7[0x5f] - piVar7[0x5e]) / 0x58 + iVar8 != iVar8) {
        iVar8 = 0;
        do {
          if (*(int *)(iVar8 + 0x54 + piVar7[0x5e]) == 0) {
            (**(code **)(*piVar21 + 0xc))();
          }
          else {
            uVar19 = 0;
            if (*(int *)(iVar8 + piVar7[0x5e] + 0x50) != 0) {
              iVar9 = 0;
              do {
                (**(code **)*piVar21)(*(int *)(iVar8 + 0x54 + piVar7[0x5e]) + 0xa4 + iVar9);
                iVar9 = iVar9 + 200;
                uVar19 = uVar19 + 1;
              } while (uVar19 < *(uint *)(iVar8 + 0x50 + piVar7[0x5e]));
            }
          }
          uVar28 = uVar28 + 1;
          iVar8 = iVar8 + 0x58;
        } while (uVar28 < (uint)((piVar7[0x5f] - piVar7[0x5e]) / 0x58));
      }
      if (iVar14 != 0) {
        (**(code **)(*piVar21 + 0xc))();
      }
      FUN_0059ad40();
      DAT_0075e184 = piVar7[0x5e];
      puVar6 = (undefined4 *)FUN_0059af90();
      if (DAT_0075e73c != (char *)0x0) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar8 = (**(code **)(*(int *)*puVar6 + 4))(0x60);
      if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iVar18 != 0) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar8 == 0) {
        in_stack_0000006c = (undefined4 *)0x0;
      }
      else {
        in_stack_0000006c = (undefined4 *)FUN_005481f0();
      }
      piVar7[0x65] = (int)in_stack_0000006c;
      in_stack_00000078 = *in_stack_0000006c;
      param_16 = in_stack_0000006c[2];
      in_stack_0000007c = in_stack_0000006c[1];
      in_stack_00000070 = in_stack_0000006c[0x16];
      param_17 = in_stack_0000006c[3];
      in_stack_00000074 = 0;
      in_stack_00000080 = param_16;
      in_stack_00000084 = param_17;
      FUN_005445c0(&stack0x0000006c);
      _DAT_0079d210 = *(undefined4 *)(*(int *)(piVar7[0x65] + 0x58) + 0x20);
      _DAT_0079d24c = *(undefined4 *)(*(int *)(piVar7[0x65] + 0x58) + 0x30);
      FUN_0059ad40("Done!\n");
      iVar18 = 4;
      (**(code **)*piVar21)(&stack0xfffffff4);
      puVar6 = (undefined4 *)0x0;
      if (&stack0x00000000 != (undefined1 *)0xffffffc4) {
        do {
          (**(code **)*piVar21)(&stack0xffffffb8,4);
          puVar5 = (undefined4 *)FUN_0059b110(&stack0xffffffa0);
          uVar27 = uVar26;
          if (DAT_0075e73c != (char *)0x0) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar8 = (**(code **)(*(int *)*puVar5 + 4))(uVar26,8);
          if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          uVar26 = uVar27;
          if (piStack_40 != (int *)0x0) {
            LeaveCriticalSection(DAT_0079d2b8);
            uVar26 = uVar27;
          }
          if (iVar18 != 0) {
            FUN_00401420();
            iVar18 = 0;
          }
          (**(code **)*piVar21)(iVar8,uVar25);
          if (in_stack_0000019c != (int *)0x0) {
            (**(code **)(*in_stack_0000019c + 0xc))(piVar7,iVar8);
          }
          FUN_0059ade0();
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        } while (puVar6 < &param_15);
      }
      (**(code **)*piVar21)(&param_5,4);
      uVar28 = 0;
      if (in_stack_00000074 != 0) {
        do {
          (**(code **)*piVar21)();
          puStack_1c = &param_9;
          (**(code **)*piVar21)();
          FUN_00530a20();
          uVar28 = uVar28 + 1;
        } while (uVar28 < in_stack_00000074);
      }
      uVar28 = 0;
      if (param_15 != 0) {
        do {
          if (*(int *)(param_13 + uVar28 * 4) != 0) {
            iVar18 = *(int *)(param_13 + uVar28 * 4);
            puVar6 = (undefined4 *)(*(int *)(*(int *)(iVar18 + 4) + 4) + 4 + iVar18);
            EnterCriticalSection(DAT_0079d2b0);
            puVar6[1] = puVar6[1] + -1;
            if (((puVar6[1] & 0xfffffff) == 0) || ((puVar6[1] & 0x40000000) != 0)) {
              LeaveCriticalSection(DAT_0079d2b0);
              if ((*(byte *)((int)puVar6 + 7) & 0x80) == 0) {
                (**(code **)*puVar6)();
              }
              else {
                (**(code **)*puVar6)();
              }
            }
            else {
              LeaveCriticalSection(DAT_0079d2b0);
            }
          }
          uVar28 = uVar28 + 1;
        } while (uVar28 < param_15);
      }
      FUN_0059ade0();
      iVar18 = *(int *)(piVar21[1] + 4);
      piVar13 = (int *)(iVar18 + 8 + (int)piVar21);
      *piVar13 = *piVar13 + -1;
      uVar28 = *(uint *)(iVar18 + 8 + (int)piVar21);
      puVar6 = (undefined4 *)(iVar18 + 4 + (int)piVar21);
      if (((uVar28 & 0xfffffff) == 0) || ((uVar28 & 0x40000000) != 0)) {
        if ((int)uVar28 < 0) {
          (**(code **)*puVar6)();
        }
        else {
          (**(code **)*puVar6)();
        }
      }
      if (DAT_0075a2b0 != (int *)0x0) {
        if (*DAT_0075a2b0 != 0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
      }
      if (DAT_0075a2a8 != (int *)0x0) {
        if (*DAT_0075a2a8 != 0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
      }
      piVar7[0x66] = 0;
      piVar7[0x67] = 0;
      piVar7[0x68] = (int)SQRT((float)piVar7[0x68]);
      FUN_0051cba0();
      if (in_stack_000000a4 != 0) {
        FUN_0059ade0();
      }
      if (param_20 != 0) {
        FUN_0059ade0();
      }
      if (param_18 != 0) {
        FUN_0059ade0();
      }
    }
  }
  FUN_0041c3a5();
  return;
}

