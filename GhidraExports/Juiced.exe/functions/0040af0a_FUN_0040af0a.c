// FUN_0040af0a at 0040af0a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0040af0a(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  long lVar5;
  undefined4 *puVar6;
  void *pvVar7;
  long *plVar8;
  int *unaff_ESI;
  char *pcVar9;
  long lVar10;
  long *plVar11;
  bool bVar12;
  int in_stack_00000018;
  int *in_stack_00000020;
  int in_stack_00000024;
  int iStack0000002c;
  int iStack00000030;
  void *pvStack00000034;
  int in_stack_00000038;
  char in_stack_0000023c;
  int in_stack_00000448;
  
  FUN_00572f60();
  pcVar4 = &DAT_007a3360;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  FUN_00572f60();
  *(undefined4 *)(in_stack_00000448 + 0x14) = 4;
  do {
    do {
      while( true ) {
        if (in_stack_00000038 == 0) {
          return 0;
        }
        Sleep(10);
        iVar2 = FUN_00573490();
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(int *)(in_stack_00000448 + 0x14) != 1) break;
        iVar2 = FUN_005798d0();
        if (iVar2 != 0) {
          return iVar2;
        }
        if (in_stack_00000024 == 4) {
          FUN_00579c60();
          FUN_0057bd90();
          return 4;
        }
        if (in_stack_00000024 == 3) {
          iVar2 = *unaff_ESI;
          if (iVar2 == 1) {
            FUN_00572f60();
            FUN_00572f60();
            FUN_00573030();
            FUN_00572f60();
            FUN_00573030();
            FUN_00572f60();
            FUN_00573030();
            piVar3 = unaff_ESI + 10;
            if ((char)*piVar3 != '\0') {
              FUN_00572f60();
              do {
                iVar2 = *piVar3;
                piVar3 = (int *)((int)piVar3 + 1);
              } while ((char)iVar2 != '\0');
              FUN_00572f60();
            }
            pcVar4 = (char *)((int)unaff_ESI + 0x47);
            if (*(char *)((int)unaff_ESI + 0x47) != '\0') {
              FUN_00572f60();
              do {
                cVar1 = *pcVar4;
                pcVar4 = pcVar4 + 1;
              } while (cVar1 != '\0');
              FUN_00572f60();
            }
            pcVar4 = (char *)((int)unaff_ESI + 0x7a);
            if (*(char *)((int)unaff_ESI + 0x7a) != '\0') {
              FUN_00572f60();
              do {
                cVar1 = *pcVar4;
                pcVar4 = pcVar4 + 1;
              } while (cVar1 != '\0');
              FUN_00572f60();
            }
            pcVar4 = (char *)((int)unaff_ESI + 0xad);
            if (*(char *)((int)unaff_ESI + 0xad) != '\0') {
              FUN_00572f60();
              do {
                cVar1 = *pcVar4;
                pcVar4 = pcVar4 + 1;
              } while (cVar1 != '\0');
              FUN_00572f60();
            }
            piVar3 = unaff_ESI + 0x33;
            if ((char)unaff_ESI[0x33] != '\0') {
              FUN_00572f60();
              do {
                iVar2 = *piVar3;
                piVar3 = (int *)((int)piVar3 + 1);
              } while ((char)iVar2 != '\0');
              FUN_00572f60();
            }
            if (unaff_ESI[0x53] != 0) {
              FUN_00572f60();
              FUN_00573030();
            }
            if (0 < unaff_ESI[0x54]) {
              FUN_00572f60();
              FUN_00573030();
            }
          }
          else if (iVar2 == 2) {
            FUN_00572f60();
            FUN_00572f60();
            pcVar4 = (char *)((int)unaff_ESI + 0x7a);
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            FUN_00572f60();
          }
          else if (iVar2 == 3) {
            FUN_00572f60();
            FUN_00572f60();
            pcVar4 = (char *)((int)unaff_ESI + 0x7a);
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            FUN_00572f60();
            FUN_00572f60();
            pcVar4 = (char *)((int)unaff_ESI + 0xeb);
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            FUN_00572f60();
            FUN_00572f60();
            FUN_00573030();
          }
          else if (iVar2 == 4) {
            FUN_00572f60();
            FUN_00572f60();
            FUN_00573030();
            FUN_00572f60();
            FUN_00573030();
            FUN_00572f60();
            FUN_00573030();
          }
          else if (iVar2 == 5) {
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
          }
          else if (iVar2 == 6) {
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573030();
            FUN_00573000();
            FUN_00573030();
            FUN_00573000();
            FUN_00573000();
            if (*(char *)((int)unaff_ESI + 0x10a) != '\0') {
              FUN_00573000();
              FUN_00573000();
            }
          }
          else if (iVar2 == 7) {
            FUN_00573000();
            FUN_00573000();
            FUN_00573030();
            FUN_00573000();
            FUN_00573030();
            FUN_00573000();
            FUN_00573030();
          }
          else if (iVar2 == 8) {
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573000();
            FUN_00573030();
          }
          iVar2 = FUN_0040af0a();
          return iVar2;
        }
      }
    } while (*(int *)(in_stack_00000448 + 0x14) != 4);
    iVar2 = FUN_00573330();
    if (iVar2 != 0) {
      if (iVar2 == 3) {
        FUN_00579c60();
        FUN_0057bd90();
        return 3;
      }
      return iVar2;
    }
    iVar2 = FUN_005ca650();
  } while (iVar2 == 0);
  *(undefined4 *)(in_stack_00000448 + 0x14) = 5;
  iVar2 = FUN_00579780();
  if (iVar2 != 0) {
    unaff_ESI[0x57] = 1;
    return 4;
  }
  iVar2 = *unaff_ESI;
  if (iVar2 == 1) {
    iStack0000002c = 0;
    pvStack00000034 = (void *)0x0;
    iStack00000030 = 0x601;
    do {
      iVar2 = FUN_005799e0();
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 8;
      bVar12 = true;
      pcVar4 = &stack0x0000003c;
      pcVar9 = "bsrdone";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar12 = *pcVar4 == *pcVar9;
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar12);
      if (bVar12) {
        iVar2 = FUN_005799e0();
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = 5;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "more";
        goto code_r0x005720ea;
      }
      iVar2 = 4;
      bVar12 = true;
      pcVar4 = &stack0x0000003c;
      pcVar9 = "bsr";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar12 = *pcVar4 == *pcVar9;
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar12);
      if (!bVar12) goto LAB_00572cbe;
      iStack0000002c = iStack0000002c + 1;
      pvStack00000034 = _realloc(pvStack00000034,iStack0000002c * 0x18c);
      if (pvStack00000034 == (void *)0x0) goto LAB_00572c96;
      plVar8 = (long *)((int)pvStack00000034 + iStack0000002c * 0x18c + -0x18c);
      plVar11 = plVar8;
      for (iVar2 = 99; iVar2 != 0; iVar2 = iVar2 + -1) {
        *plVar11 = 0;
        plVar11 = plVar11 + 1;
      }
      lVar5 = _atol(&stack0x0000023c);
      *plVar8 = lVar5;
LAB_00571f50:
      do {
        iVar2 = FUN_005799e0();
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = 5;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "nick";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
        if (bVar12) {
          FUN_00579720();
          goto LAB_00571f50;
        }
        iVar2 = 0xb;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "uniquenick";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
        if (bVar12) {
          FUN_00579720();
          goto LAB_00571f50;
        }
        iVar2 = 10;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "firstname";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
        if (bVar12) {
          FUN_00579720();
          goto LAB_00571f50;
        }
        iVar2 = 9;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "lastname";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
        if (bVar12) {
          FUN_00579720();
          goto LAB_00571f50;
        }
        iVar2 = 6;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "email";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
        if (bVar12) {
          FUN_00579720();
          goto LAB_00571f50;
        }
        iVar2 = 4;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "bsr";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
        if (bVar12) break;
        iVar2 = 8;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "bsrdone";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
      } while (!bVar12);
    } while( true );
  }
  if (iVar2 == 2) {
    if (*(int *)(in_stack_00000448 + 0xc) == 0) goto LAB_00572bd4;
    iVar2 = FUN_005799e0();
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 3;
    bVar12 = true;
    pcVar4 = &stack0x0000003c;
    pcVar9 = "vr";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar12 = *pcVar4 == *pcVar9;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar12);
    if (!bVar12) goto LAB_00572cbe;
    puVar6 = _malloc(0x70);
    if (puVar6 == (undefined4 *)0x0) goto LAB_00572c96;
    *puVar6 = 0;
    FUN_00568a60();
    puVar6[0x1b] = (uint)(in_stack_0000023c != '0');
  }
  else {
    if (iVar2 == 3) {
      if (*(int *)(in_stack_00000448 + 0xc) == 0) goto LAB_00572bd4;
      puVar6 = _malloc(0x78);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        FUN_00568a60();
        puVar6[0x1b] = 0;
        puVar6[0x1c] = 0;
        puVar6[0x1d] = 0;
        iVar2 = FUN_005799e0();
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = 3;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "nr";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
        if (bVar12) {
LAB_005722d0:
          do {
            iVar2 = FUN_005799e0();
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = 5;
            bVar12 = true;
            pcVar4 = &stack0x0000003c;
            pcVar9 = "nick";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar12 = *pcVar4 == *pcVar9;
              pcVar4 = pcVar4 + 1;
              pcVar9 = pcVar9 + 1;
            } while (bVar12);
            if (bVar12) {
              pvVar7 = _realloc((void *)puVar6[0x1c],puVar6[0x1b] * 4 + 4);
              if (pvVar7 == (void *)0x0) goto LAB_00572c96;
              puVar6[0x1c] = pvVar7;
              pvVar7 = _malloc(0x3e);
              if (pvVar7 == (void *)0x0) goto LAB_00572c96;
              *(void **)(puVar6[0x1c] + puVar6[0x1b] * 4) = pvVar7;
              FUN_00579720();
              puVar6[0x1b] = puVar6[0x1b] + 1;
              goto LAB_005722d0;
            }
            iVar2 = 0xb;
            bVar12 = true;
            pcVar4 = &stack0x0000003c;
            pcVar9 = "uniquenick";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar12 = *pcVar4 == *pcVar9;
              pcVar4 = pcVar4 + 1;
              pcVar9 = pcVar9 + 1;
            } while (bVar12);
            if (!bVar12) {
              iVar2 = 6;
              bVar12 = true;
              pcVar4 = &stack0x0000003c;
              pcVar9 = "ndone";
              goto code_r0x00572406;
            }
            if (0 < (int)puVar6[0x1b]) {
              pvVar7 = _realloc((void *)puVar6[0x1d],puVar6[0x1b] * 4);
              if (pvVar7 == (void *)0x0) goto LAB_00572c96;
              puVar6[0x1d] = pvVar7;
              pvVar7 = _malloc(0x66);
              if (pvVar7 == (void *)0x0) goto LAB_00572c96;
              *(void **)(puVar6[0x1d] + -4 + puVar6[0x1b] * 4) = pvVar7;
              FUN_00579720();
            }
          } while( true );
        }
        goto LAB_00572cbe;
      }
      goto LAB_00572c96;
    }
    if (iVar2 == 4) {
      if (*(int *)(in_stack_00000448 + 0xc) != 0) {
        puVar6 = _malloc(0x10);
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[1] = unaff_ESI[0x55];
          *puVar6 = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          do {
            iVar2 = FUN_005799e0();
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = 8;
            bVar12 = true;
            pcVar4 = &stack0x0000003c;
            pcVar9 = "psrdone";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar12 = *pcVar4 == *pcVar9;
              pcVar4 = pcVar4 + 1;
              pcVar9 = pcVar9 + 1;
            } while (bVar12);
            if (bVar12) goto LAB_00572bc2;
            iVar2 = 4;
            bVar12 = true;
            pcVar4 = &stack0x0000003c;
            pcVar9 = "psr";
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar12 = *pcVar4 == *pcVar9;
              pcVar4 = pcVar4 + 1;
              pcVar9 = pcVar9 + 1;
            } while (bVar12);
            if (!bVar12) goto LAB_00572cbe;
            puVar6[2] = puVar6[2] + 1;
            pvVar7 = _realloc((void *)puVar6[3],puVar6[2] * 0x248);
            puVar6[3] = pvVar7;
            if (pvVar7 == (void *)0x0) break;
            plVar8 = (long *)((int)pvVar7 + puVar6[2] * 0x248 + -0x248);
            plVar11 = plVar8;
            for (iVar2 = 0x92; iVar2 != 0; iVar2 = iVar2 + -1) {
              *plVar11 = 0;
              plVar11 = plVar11 + 1;
            }
            plVar8[0x11] = 1;
            lVar5 = _atol(&stack0x0000023c);
            *plVar8 = lVar5;
LAB_00572520:
            do {
              iVar2 = FUN_005799e0();
              if (iVar2 != 0) {
                return iVar2;
              }
              iVar2 = 7;
              bVar12 = true;
              pcVar4 = &stack0x0000003c;
              pcVar9 = "status";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar12 = *pcVar4 == *pcVar9;
                pcVar4 = pcVar4 + 1;
                pcVar9 = pcVar9 + 1;
              } while (bVar12);
              if (bVar12) {
LAB_00572592:
                FUN_00579720();
              }
              else {
                iVar2 = 5;
                bVar12 = true;
                pcVar4 = &stack0x0000003c;
                pcVar9 = "nick";
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  bVar12 = *pcVar4 == *pcVar9;
                  pcVar4 = pcVar4 + 1;
                  pcVar9 = pcVar9 + 1;
                } while (bVar12);
                if (bVar12) goto LAB_00572592;
              }
              iVar2 = 0xb;
              bVar12 = true;
              pcVar4 = &stack0x0000003c;
              pcVar9 = "statuscode";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar12 = *pcVar4 == *pcVar9;
                pcVar4 = pcVar4 + 1;
                pcVar9 = pcVar9 + 1;
              } while (bVar12);
              if (bVar12) {
                lVar5 = _atol(&stack0x0000023c);
                plVar8[0x11] = lVar5;
                goto LAB_00572520;
              }
              iVar2 = 4;
              bVar12 = true;
              pcVar4 = &stack0x0000003c;
              pcVar9 = "psr";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar12 = *pcVar4 == *pcVar9;
                pcVar4 = pcVar4 + 1;
                pcVar9 = pcVar9 + 1;
              } while (bVar12);
              if (bVar12) break;
              iVar2 = 8;
              bVar12 = true;
              pcVar4 = &stack0x0000003c;
              pcVar9 = "psrdone";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar12 = *pcVar4 == *pcVar9;
                pcVar4 = pcVar4 + 1;
                pcVar9 = pcVar9 + 1;
              } while (bVar12);
            } while (!bVar12);
          } while( true );
        }
        goto LAB_00572c96;
      }
      goto LAB_00572bd4;
    }
    if (iVar2 == 5) {
      if (*(int *)(in_stack_00000448 + 0xc) == 0) goto LAB_00572bd4;
      iVar2 = FUN_005799e0();
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 4;
      bVar12 = true;
      pcVar4 = &stack0x0000003c;
      pcVar9 = "cur";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar12 = *pcVar4 == *pcVar9;
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar12);
      if (!bVar12) goto LAB_00572cbe;
      lVar5 = _atol(&stack0x0000023c);
      if (lVar5 == 0) {
        iVar2 = FUN_00579860();
        if (iVar2 == 0) goto LAB_00572cbe;
LAB_005726d1:
        lVar10 = _atol(&stack0x0000023c);
      }
      else {
        *(long *)(in_stack_00000018 + 0x434) = lVar5;
        lVar10 = 0;
      }
    }
    else {
      if (iVar2 != 6) {
        if (iVar2 != 7) {
          if ((iVar2 == 8) && (*(int *)(in_stack_00000448 + 0xc) != 0)) {
            in_stack_00000018 = 0;
            puVar6 = _malloc(0xc);
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = 0;
              puVar6[1] = 0;
              puVar6[2] = 0;
              iVar2 = FUN_005799e0();
              if (iVar2 != 0) {
                return iVar2;
              }
              iVar2 = 3;
              bVar12 = true;
              pcVar4 = &stack0x0000003c;
              pcVar9 = "us";
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                bVar12 = *pcVar4 == *pcVar9;
                pcVar4 = pcVar4 + 1;
                pcVar9 = pcVar9 + 1;
              } while (bVar12);
              if (!bVar12) goto LAB_00572cbe;
              lVar5 = _atol(&stack0x0000023c);
              puVar6[1] = lVar5;
              pvVar7 = _malloc(lVar5 * 4);
              puVar6[2] = pvVar7;
              if (pvVar7 != (void *)0x0) {
                do {
                  iVar2 = FUN_005799e0();
                  if (iVar2 != 0) {
                    return iVar2;
                  }
                  iVar2 = 5;
                  bVar12 = true;
                  pcVar4 = &stack0x0000003c;
                  pcVar9 = "nick";
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    bVar12 = *pcVar4 == *pcVar9;
                    pcVar4 = pcVar4 + 1;
                    pcVar9 = pcVar9 + 1;
                  } while (bVar12);
                  if (!bVar12) {
                    iVar2 = 7;
                    bVar12 = true;
                    pcVar4 = &stack0x0000003c;
                    pcVar9 = "usdone";
                    goto code_r0x00572b9e;
                  }
                  pvVar7 = _malloc(0x66);
                  *(void **)(puVar6[2] + in_stack_00000018 * 4) = pvVar7;
                  if (*(int *)(puVar6[2] + in_stack_00000018 * 4) == 0) break;
                  FUN_00579720();
                  in_stack_00000018 = in_stack_00000018 + 1;
                } while( true );
              }
            }
            goto LAB_00572c96;
          }
          goto LAB_00572bd4;
        }
        if (*(int *)(in_stack_00000448 + 0xc) == 0) goto LAB_00572bd4;
        puVar6 = _malloc(0xc);
        if (puVar6 == (undefined4 *)0x0) goto LAB_00572c96;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        iVar2 = FUN_005799e0();
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = 7;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "others";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
        if (!bVar12) {
LAB_00572cbe:
          FUN_00579c60();
          FUN_0057bd90();
          return 3;
        }
        iVar2 = FUN_005799e0();
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = 6;
        bVar12 = true;
        pcVar4 = &stack0x0000003c;
        pcVar9 = "odone";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar12 = *pcVar4 == *pcVar9;
          pcVar4 = pcVar4 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar12);
        if (!bVar12) {
          iVar2 = 2;
          bVar12 = true;
          pcVar4 = &stack0x0000003c;
          pcVar9 = "o";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar12 = *pcVar4 == *pcVar9;
            pcVar4 = pcVar4 + 1;
            pcVar9 = pcVar9 + 1;
          } while (bVar12);
          if (bVar12) {
            pvVar7 = _realloc((void *)puVar6[2],(puVar6[1] + 1) * 0x18c);
            if (pvVar7 != (void *)0x0) {
              plVar8 = (long *)((int)pvVar7 + puVar6[1] * 0x18c);
              puVar6[2] = pvVar7;
              plVar11 = plVar8;
              for (iVar2 = 99; iVar2 != 0; iVar2 = iVar2 + -1) {
                *plVar11 = 0;
                plVar11 = plVar11 + 1;
              }
              puVar6[1] = puVar6[1] + 1;
              lVar5 = _atol(&stack0x0000023c);
              *plVar8 = lVar5;
              iVar2 = FUN_0041d5fe();
              return iVar2;
            }
            goto LAB_00572c96;
          }
          goto LAB_00572cbe;
        }
        goto LAB_00572bc2;
      }
      if (*(int *)(in_stack_00000448 + 0xc) == 0) goto LAB_00572bd4;
      iVar2 = FUN_005799e0();
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 4;
      bVar12 = true;
      pcVar4 = &stack0x0000003c;
      pcVar9 = "nur";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar12 = *pcVar4 == *pcVar9;
        pcVar4 = pcVar4 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar12);
      if (!bVar12) goto LAB_00572cbe;
      lVar5 = _atol(&stack0x0000023c);
      if (lVar5 != 0) {
        *(long *)(in_stack_00000018 + 0x434) = lVar5;
      }
      iVar2 = FUN_00579860();
      if (iVar2 != 0) goto LAB_005726d1;
      if (lVar5 == 0) goto LAB_00572cbe;
      lVar10 = 0;
    }
    plVar8 = _malloc(8);
    if (plVar8 == (long *)0x0) {
LAB_00572c96:
      FUN_00579ca0();
      return 1;
    }
    *plVar8 = lVar5;
    plVar8[1] = lVar10;
  }
  goto LAB_00572bc2;
  while( true ) {
    iVar2 = iVar2 + -1;
    bVar12 = *pcVar4 == *pcVar9;
    pcVar4 = pcVar4 + 1;
    pcVar9 = pcVar9 + 1;
    if (!bVar12) break;
code_r0x005720ea:
    if (iVar2 == 0) break;
  }
  if (bVar12) {
    iVar2 = 2;
    bVar12 = true;
    pcVar4 = &stack0x0000023c;
    pcVar9 = "0";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar12 = *pcVar4 == *pcVar9;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar12);
    if (!bVar12) {
      iStack00000030 = 0x600;
    }
  }
  if (*(code **)(in_stack_00000448 + 0xc) != (code *)0x0) {
    (**(code **)(in_stack_00000448 + 0xc))();
  }
  if ((iStack00000030 == 0x600) && (iVar2 = FUN_00571670(), iVar2 != 0)) {
    return iVar2;
  }
  _free(pvStack00000034);
  unaff_ESI = in_stack_00000020;
  goto LAB_00572bd4;
  while( true ) {
    iVar2 = iVar2 + -1;
    bVar12 = *pcVar4 == *pcVar9;
    pcVar4 = pcVar4 + 1;
    pcVar9 = pcVar9 + 1;
    if (!bVar12) break;
code_r0x00572406:
    if (iVar2 == 0) break;
  }
  if (!bVar12) goto LAB_00572cbe;
  goto LAB_00572bc2;
  while( true ) {
    iVar2 = iVar2 + -1;
    bVar12 = *pcVar4 == *pcVar9;
    pcVar4 = pcVar4 + 1;
    pcVar9 = pcVar9 + 1;
    if (!bVar12) break;
code_r0x00572b9e:
    if (iVar2 == 0) break;
  }
  if (!bVar12) goto LAB_00572cbe;
  puVar6[1] = in_stack_00000018;
LAB_00572bc2:
  iVar2 = FUN_0057be00();
  unaff_ESI = in_stack_00000020;
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_00572bd4:
  unaff_ESI[0x57] = 1;
  return 0;
}

