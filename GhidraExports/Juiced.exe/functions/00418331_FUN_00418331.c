// FUN_00418331 at 00418331

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00418331(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  short *psVar7;
  int unaff_EBX;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  bool in_ZF;
  bool bVar11;
  bool bVar12;
  int unaff_retaddr;
  uint in_stack_00000018;
  undefined4 *in_stack_0000001c;
  int in_stack_00000020;
  int iVar13;
  uint uVar14;
  uint uVar15;
  
  puVar9 = in_stack_0000001c;
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar13 = 8;
  iVar3 = (**(code **)(*(int *)*in_EAX + 4))(0xc0);
  if (iVar3 != 0) {
    if (!in_ZF) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 != 0) {
      FUN_0040bab0(iVar3);
    }
    if (SUB_0075dc74 != 0) {
      bVar12 = false;
      uVar8 = 1;
      if ((0 < in_stack_00000020) && (iVar3 = 0, 0 < in_stack_00000020)) {
        iVar10 = 1;
        do {
          iVar4 = FUN_005cbe06(*(undefined4 *)(unaff_EBX + iVar3 * 4),&DAT_006edd24);
          if (iVar4 == 0) {
            DAT_0075dc98 = 1;
          }
          iVar4 = FUN_005cbe06(*(undefined4 *)(unaff_EBX + iVar3 * 4),&DAT_006edd1c);
          if (iVar4 == 0) {
            bVar12 = true;
          }
          iVar4 = FUN_005cbe06(*(undefined4 *)(unaff_EBX + iVar3 * 4),&DAT_006edd18);
          if (iVar4 == 0) {
            uVar8 = 0;
          }
          FUN_005cbe06(*(undefined4 *)(unaff_EBX + iVar3 * 4),"-cruise");
          iVar4 = FUN_005cbe06(*(undefined4 *)(unaff_EBX + iVar3 * 4),"-automod");
          if (((iVar4 == 0) && (DAT_0075df20 = 1, iVar10 < in_stack_00000020)) &&
             (pcVar6 = *(char **)(unaff_EBX + 4 + iVar3 * 4), pcVar6 != (char *)0x0)) {
            DAT_0075df24 = _atol(pcVar6);
            iVar3 = iVar3 + 1;
            iVar10 = iVar10 + 1;
          }
          iVar3 = iVar3 + 1;
          iVar10 = iVar10 + 1;
        } while (iVar3 < in_stack_00000020);
      }
      if (DAT_0075dc98 == 0) {
        puVar5 = (undefined4 *)FUN_0059af90();
        bVar12 = DAT_0075e73c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar5 + 4))(100,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar12) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)FUN_0046b430(iVar3,"disclaimer",1);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_0059af90();
        bVar11 = DAT_0075e73c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar3 = (**(code **)(*(int *)*puVar5 + 4))(100,8);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar11) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar3 == 0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)FUN_0046b430(iVar3,"loading",1);
        }
        *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) = 0;
        FUN_00409370();
        thunk_FUN_010653c0();
        if (bVar12) {
          FUN_0059ade0();
        }
        iVar3 = SUB_0075dc74;
        *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 0x54) = uVar8;
        *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 0x58) = 1;
        *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 0x5c) = 0;
        *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 100) = 1;
        *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 0x68) = 0;
        *(uint *)(*(int *)(iVar3 + 0x6c) + 0x70) = (iVar13 != 0) + 1;
        *(undefined4 *)(*(int *)(iVar3 + 0x6c) + 8) = 0;
      }
      if ((*(byte *)((int)puVar5 + 7) & 0x40) != 0) {
        FUN_00401580();
      }
      if (DAT_0075e840 != 0) {
        FUN_0046b950(puVar5);
        if (puVar5[10] != 0) {
          FUN_0046bc60();
        }
        FUN_0040d300();
      }
      puVar2 = *(undefined4 **)(unaff_retaddr + 0x38);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + -1;
        uVar14 = puVar2[1];
        if (((uVar14 & 0xfffffff) == 0) || ((uVar14 & 0x40000000) != 0)) {
          if ((int)uVar14 < 0) {
            (**(code **)*puVar2)(0);
          }
          else {
            (**(code **)*puVar2)(1);
          }
        }
      }
      *(undefined4 **)(unaff_retaddr + 0x38) = puVar5;
      puVar5[1] = puVar5[1] + 1;
      puVar5[1] = puVar5[1] + -1;
      uVar14 = puVar5[1];
      if (((uVar14 & 0xfffffff) == 0) || ((uVar14 & 0x40000000) != 0)) {
        if ((int)uVar14 < 0) {
          (**(code **)*puVar5)(0);
        }
        else {
          (**(code **)*puVar5)(1);
        }
      }
      if (in_stack_00000018 != 0) {
        uVar14 = 1;
        in_stack_0000001c = (undefined4 *)in_stack_00000018;
        do {
          uVar15 = uVar14;
          iVar3 = __strnicmp((char *)*puVar9,"-host",5);
          if (iVar3 == 0) {
            DAT_0075dd2c = 1;
            DAT_0075dd30 = 0;
          }
          else {
            iVar3 = FUN_005cbe06(*puVar9,"-connect");
            if (iVar3 == 0) {
              if (uVar14 < in_stack_00000018) {
                _strncpy(&DAT_0075dd34,(char *)puVar9[1],0x20);
                DAT_0075dd53 = 0;
                DAT_0075dd30 = 1;
                DAT_0075dd2c = 0;
              }
            }
            else {
              iVar3 = FUN_005cbe06(*puVar9,"-name");
              if (iVar3 == 0) {
                if (uVar14 < in_stack_00000018) {
                  pcVar6 = (char *)puVar9[1];
                  cVar1 = *pcVar6;
                  psVar7 = &DAT_0075dd54;
                  iVar3 = 0x1f;
                  while ((cVar1 != '\0' && (uVar14 = uVar15, iVar3 != 0))) {
                    pcVar6 = pcVar6 + 1;
                    *psVar7 = (short)cVar1;
                    cVar1 = *pcVar6;
                    psVar7 = psVar7 + 1;
                    iVar3 = iVar3 + -1;
                  }
                  *psVar7 = 0;
                  _DAT_0075dd90 = 0;
                }
              }
              else {
                iVar3 = FUN_005cbe06(*puVar9,"-email");
                if (iVar3 == 0) {
                  if (uVar14 < in_stack_00000018) {
                    pcVar6 = (char *)puVar9[1];
                    cVar1 = *pcVar6;
                    psVar7 = &DAT_0075dd98;
                    iVar3 = 0x33;
                    while ((cVar1 != '\0' && (uVar14 = uVar15, iVar3 != 0))) {
                      pcVar6 = pcVar6 + 1;
                      *psVar7 = (short)cVar1;
                      cVar1 = *pcVar6;
                      psVar7 = psVar7 + 1;
                      iVar3 = iVar3 + -1;
                    }
                    *psVar7 = 0;
                    _DAT_0075ddfc = 0;
                  }
                }
                else {
                  iVar3 = FUN_005cbe06(*puVar9,"-ppass");
                  if ((iVar3 == 0) && (uVar14 < in_stack_00000018)) {
                    pcVar6 = (char *)puVar9[1];
                    cVar1 = *pcVar6;
                    psVar7 = &DAT_0075de00;
                    iVar3 = 0x1f;
                    while ((cVar1 != '\0' && (uVar14 = uVar15, iVar3 != 0))) {
                      pcVar6 = pcVar6 + 1;
                      *psVar7 = (short)cVar1;
                      cVar1 = *pcVar6;
                      psVar7 = psVar7 + 1;
                      iVar3 = iVar3 + -1;
                    }
                    *psVar7 = 0;
                    _DAT_0075de3c = 0;
                  }
                }
              }
            }
          }
          uVar14 = uVar14 + 1;
          puVar9 = puVar9 + 1;
          in_stack_0000001c = (undefined4 *)((int)in_stack_0000001c - 1);
        } while (in_stack_0000001c != (undefined4 *)0x0);
      }
      FUN_0040cc70(unaff_retaddr);
      FUN_0040c6c0();
      FUN_0059ade0();
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

