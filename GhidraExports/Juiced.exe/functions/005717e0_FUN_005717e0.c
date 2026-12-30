// FUN_005717e0 at 005717e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_005717e0(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  long *plVar10;
  int *piVar11;
  char *pcVar12;
  long lVar13;
  long *plVar14;
  bool bVar15;
  undefined4 uVar16;
  int local_428;
  int *local_424;
  int *local_420;
  long *local_41c;
  int local_418;
  int local_414;
  int local_410;
  void *local_40c;
  int *local_408;
  char local_404 [512];
  char local_204 [512];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_408 = (int *)(uint)(*(int *)(param_2 + 8) != 0);
  piVar11 = *(int **)(param_2 + 4);
  iVar6 = *param_1;
  piVar2 = piVar11 + 6;
  local_420 = piVar11;
  do {
    iVar3 = FUN_00573490(piVar11[1],piVar2,&local_424,1,&DAT_006fa568);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)(param_2 + 0x14) == 1) {
      iVar3 = FUN_005798d0();
      if (iVar3 != 0) {
        return iVar3;
      }
      if (local_41c == (long *)&DAT_00000004) {
        FUN_00579c60(0xd01);
        FUN_0057bd90(param_1,4);
        return 4;
      }
      if (local_41c == (long *)0x3) {
        iVar3 = *piVar11;
        if (iVar3 == 1) {
          FUN_00572f60(param_1,8);
          FUN_00572f60(param_1,9);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x1b4));
          FUN_00572f60(param_1,0xb);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x1bc));
          FUN_00572f60(param_1,0xd);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x48c));
          piVar4 = piVar11 + 10;
          if ((char)*piVar4 != '\0') {
            FUN_00572f60(param_1,6);
            do {
              iVar6 = *piVar4;
              piVar4 = (int *)((int)piVar4 + 1);
            } while ((char)iVar6 != '\0');
            FUN_00572f60(param_1,(int)piVar4 - ((int)piVar11 + 0x29));
          }
          pcVar5 = (char *)((int)piVar11 + 0x47);
          if (*(char *)((int)piVar11 + 0x47) != '\0') {
            FUN_00572f60(param_1,0xc);
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            FUN_00572f60(param_1,(int)pcVar5 - (int)(piVar11 + 0x12));
          }
          pcVar5 = (char *)((int)piVar11 + 0x7a);
          if (*(char *)((int)piVar11 + 0x7a) != '\0') {
            FUN_00572f60(param_1,7);
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            FUN_00572f60(param_1,(int)pcVar5 - ((int)piVar11 + 0x7b));
          }
          pcVar5 = (char *)((int)piVar11 + 0xad);
          if (*(char *)((int)piVar11 + 0xad) != '\0') {
            FUN_00572f60(param_1,0xb);
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            FUN_00572f60(param_1,(int)pcVar5 - ((int)piVar11 + 0xae));
          }
          piVar4 = piVar11 + 0x33;
          if ((char)piVar11[0x33] != '\0') {
            FUN_00572f60(param_1,10);
            do {
              iVar6 = *piVar4;
              piVar4 = (int *)((int)piVar4 + 1);
            } while ((char)iVar6 != '\0');
            FUN_00572f60(param_1,(int)piVar4 - ((int)piVar11 + 0xcd));
          }
          if (piVar11[0x53] != 0) {
            FUN_00572f60(param_1,8);
            FUN_00573030(param_1,piVar2,piVar11[0x53]);
          }
          if (0 < piVar11[0x54]) {
            FUN_00572f60(param_1,6);
            FUN_00573030(param_1,piVar2,piVar11[0x54]);
          }
        }
        else if (iVar3 == 2) {
          FUN_00572f60(param_1,7);
          FUN_00572f60(param_1,7);
          pcVar5 = (char *)((int)piVar11 + 0x7a);
          do {
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          FUN_00572f60(param_1,(int)pcVar5 - ((int)piVar11 + 0x7b));
        }
        else if (iVar3 == 3) {
          FUN_00572f60(param_1,7);
          FUN_00572f60(param_1,7);
          pcVar5 = (char *)((int)piVar11 + 0x7a);
          local_424 = (int *)((int)piVar11 + 0x7b);
          do {
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          FUN_00572f60(param_1,(int)pcVar5 - (int)local_424);
          FUN_00572f60(param_1,6);
          pcVar5 = (char *)((int)piVar11 + 0xeb);
          local_424 = piVar11 + 0x3b;
          do {
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          FUN_00572f60(param_1,(int)pcVar5 - (int)local_424);
          FUN_00572f60(param_1,0xd);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x48c));
        }
        else if (iVar3 == 4) {
          FUN_00572f60(param_1,8);
          FUN_00572f60(param_1,9);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x1b4));
          FUN_00572f60(param_1,0xb);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x1bc));
          FUN_00572f60(param_1,0xb);
          FUN_00573030(param_1,piVar2,piVar11[0x55]);
        }
        else if (iVar3 == 5) {
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
        }
        else if (iVar3 == 6) {
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x488));
          FUN_00573000(param_1,piVar2);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x48c));
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          if (*(char *)((int)piVar11 + 0x10a) != '\0') {
            FUN_00573000(param_1,piVar2);
            FUN_00573000(param_1,piVar2);
          }
        }
        else if (iVar3 == 7) {
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x1b4));
          FUN_00573000(param_1,piVar2);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x1bc));
          FUN_00573000(param_1,piVar2);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x48c));
        }
        else if (iVar3 == 8) {
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573000(param_1,piVar2);
          FUN_00573030(param_1,piVar2,*(undefined4 *)(iVar6 + 0x48c));
        }
        iVar6 = FUN_0040af0a(10);
        return iVar6;
      }
    }
    else if (*(int *)(param_2 + 0x14) == 4) {
      iVar3 = FUN_00573330(param_1,piVar11[1],piVar11 + 2,&local_418,&local_424);
      if (iVar3 != 0) {
        if (iVar3 != 3) {
          return iVar3;
        }
        FUN_00579c60(0xd01);
        FUN_0057bd90(param_1,3);
        return 3;
      }
      iVar3 = FUN_005ca650(piVar11[2],"\\final\\");
      if (iVar3 != 0) {
        *(undefined4 *)(param_2 + 0x14) = 5;
        local_424 = (int *)0x0;
        iVar3 = FUN_00579780(param_1,1);
        if (iVar3 != 0) {
          piVar11[0x57] = 1;
          return 4;
        }
        iVar3 = *piVar11;
        if (iVar3 == 1) {
          local_418 = 0;
          local_414 = 0;
          local_40c = (void *)0x0;
          local_410 = 0x601;
          piVar2 = local_424;
          break;
        }
        if (iVar3 == 2) {
          local_418 = *(int *)(param_2 + 0xc);
          iVar6 = *(int *)(param_2 + 0x10);
          if (local_418 == 0) goto LAB_00572bd4;
          iVar3 = FUN_005799e0(param_1,&local_424);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar3 = 3;
          bVar15 = true;
          pcVar5 = local_404;
          pcVar12 = "vr";
          goto code_r0x005721e6;
        }
        if (iVar3 == 3) {
          local_418 = *(int *)(param_2 + 0xc);
          local_414 = *(int *)(param_2 + 0x10);
          if (local_418 == 0) goto LAB_00572bd4;
          plVar8 = _malloc(0x78);
          if (plVar8 == (long *)0x0) goto LAB_00572c96;
          *plVar8 = 0;
          FUN_00568a60();
          plVar8[0x1b] = 0;
          plVar8[0x1c] = 0;
          plVar8[0x1d] = 0;
          iVar6 = FUN_005799e0(param_1,&local_424);
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = 3;
          bVar15 = true;
          pcVar5 = local_404;
          pcVar12 = "nr";
          goto code_r0x005722c0;
        }
        if (iVar3 == 4) {
          local_418 = *(int *)(param_2 + 0xc);
          local_414 = *(int *)(param_2 + 0x10);
          if (local_418 == 0) goto LAB_00572bd4;
          local_41c = _malloc(0x10);
          if (local_41c == (long *)0x0) goto LAB_00572c96;
          local_41c[1] = piVar11[0x55];
          *local_41c = 0;
          local_41c[2] = 0;
          local_41c[3] = 0;
          goto LAB_00572460;
        }
        if (iVar3 == 5) {
          local_418 = *(int *)(param_2 + 0xc);
          local_414 = *(int *)(param_2 + 0x10);
          if (local_418 == 0) goto LAB_00572bd4;
          iVar3 = FUN_005799e0(param_1,&local_424);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar3 = 4;
          bVar15 = true;
          pcVar5 = local_404;
          pcVar12 = "cur";
          goto code_r0x0057267d;
        }
        if (iVar3 == 6) {
          local_418 = *(int *)(param_2 + 0xc);
          local_414 = *(int *)(param_2 + 0x10);
          if (local_418 == 0) goto LAB_00572bd4;
          iVar3 = FUN_005799e0(param_1,&local_424);
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar3 = 4;
          bVar15 = true;
          pcVar5 = local_404;
          pcVar12 = "nur";
          goto code_r0x0057275d;
        }
        if (iVar3 == 7) {
          local_418 = *(int *)(param_2 + 0xc);
          local_414 = *(int *)(param_2 + 0x10);
          if (local_418 == 0) goto LAB_00572bd4;
          local_41c = _malloc(0xc);
          if (local_41c == (long *)0x0) goto LAB_00572c96;
          *local_41c = 0;
          local_41c[1] = 0;
          local_41c[2] = 0;
          iVar6 = FUN_005799e0(param_1,&local_424);
          plVar8 = local_41c;
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = 7;
          bVar15 = true;
          pcVar5 = local_404;
          pcVar12 = "others";
          goto code_r0x0057282f;
        }
        if (iVar3 != 8) goto LAB_00572bd4;
        local_418 = *(int *)(param_2 + 0xc);
        local_414 = *(int *)(param_2 + 0x10);
        if (local_418 == 0) goto LAB_00572bd4;
        local_428 = 0;
        local_41c = _malloc(0xc);
        if (local_41c == (long *)0x0) goto LAB_00572c96;
        *local_41c = 0;
        local_41c[1] = 0;
        local_41c[2] = 0;
        iVar6 = FUN_005799e0(param_1,&local_424);
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = 3;
        bVar15 = true;
        pcVar5 = local_404;
        pcVar12 = "us";
        goto code_r0x00572ad7;
      }
    }
    if (local_408 == (int *)0x0) goto LAB_00572bde;
    Sleep(10);
  } while( true );
LAB_00571e93:
  local_424 = piVar2;
  iVar6 = FUN_005799e0(param_1,&local_424);
  piVar2 = local_420;
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = 8;
  bVar15 = true;
  pcVar5 = local_404;
  pcVar12 = "bsrdone";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
  } while (bVar15);
  if (bVar15) {
    iVar6 = FUN_005799e0(param_1,&local_424);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = 5;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "more";
    goto code_r0x005720ea;
  }
  iVar6 = 4;
  bVar15 = true;
  pcVar5 = local_404;
  pcVar12 = "bsr";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
  } while (bVar15);
  if (!bVar15) goto LAB_00572cbe;
  local_414 = local_414 + 1;
  local_40c = _realloc(local_40c,local_414 * 0x18c);
  if (local_40c == (void *)0x0) goto LAB_00572c96;
  plVar8 = (long *)((int)local_40c + local_414 * 0x18c + -0x18c);
  plVar10 = plVar8;
  for (iVar6 = 99; iVar6 != 0; iVar6 = iVar6 + -1) {
    *plVar10 = 0;
    plVar10 = plVar10 + 1;
  }
  lVar7 = _atol(local_204);
  *plVar8 = lVar7;
LAB_00571f50:
  do {
    piVar2 = local_424;
    iVar6 = FUN_005799e0(param_1,&local_424);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = 5;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "nick";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) {
      FUN_00579720(plVar8 + 1);
      goto LAB_00571f50;
    }
    iVar6 = 0xb;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "uniquenick";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) {
      FUN_00579720((int)plVar8 + 0x42);
      goto LAB_00571f50;
    }
    iVar6 = 10;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "firstname";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) {
      FUN_00579720(plVar8 + 0x2a);
      goto LAB_00571f50;
    }
    iVar6 = 9;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "lastname";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) {
      FUN_00579720((int)plVar8 + 0xe6);
      goto LAB_00571f50;
    }
    iVar6 = 6;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "email";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) {
      FUN_00579720(plVar8 + 0x49);
      goto LAB_00571f50;
    }
    iVar6 = 4;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "bsr";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) break;
    iVar6 = 8;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "bsrdone";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
  } while (!bVar15);
  goto LAB_00571e93;
  while( true ) {
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar15) break;
code_r0x005720ea:
    if (iVar6 == 0) break;
  }
  if (bVar15) {
    iVar6 = 2;
    bVar15 = true;
    pcVar5 = local_204;
    pcVar12 = "0";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (!bVar15) {
      local_410 = 0x600;
    }
  }
  iVar6 = local_410;
  if (*(code **)(param_2 + 0xc) != (code *)0x0) {
    (**(code **)(param_2 + 0xc))(param_1,&local_418,*(undefined4 *)(param_2 + 0x10));
  }
  if (((iVar6 == 0x600) && (local_410 == 0x600)) &&
     (iVar6 = FUN_00571670(param_1,piVar2 + 10,(int)piVar2 + 0x47,(int)piVar2 + 0x7a,
                           (int)piVar2 + 0xad,piVar2 + 0x33,piVar2[0x53],piVar2[0x54] + local_414,
                           *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                           *(undefined4 *)(param_2 + 0x10)), iVar6 != 0)) {
    return iVar6;
  }
  _free(local_40c);
  piVar11 = local_420;
  goto LAB_00572bd4;
LAB_00572460:
  iVar6 = FUN_005799e0(param_1,&local_424);
  plVar8 = local_41c;
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = 8;
  bVar15 = true;
  pcVar5 = local_404;
  pcVar12 = "psrdone";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
  } while (bVar15);
  if (bVar15) {
    uVar16 = 4;
    iVar6 = local_414;
    goto LAB_00572bc2;
  }
  iVar6 = 4;
  bVar15 = true;
  pcVar5 = local_404;
  pcVar12 = "psr";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
  } while (bVar15);
  if (!bVar15) goto LAB_00572cbe;
  local_41c[2] = local_41c[2] + 1;
  pvVar9 = _realloc((void *)local_41c[3],local_41c[2] * 0x248);
  plVar8[3] = (long)pvVar9;
  if (pvVar9 == (void *)0x0) goto LAB_00572c96;
  plVar8 = (long *)((int)pvVar9 + plVar8[2] * 0x248 + -0x248);
  plVar10 = plVar8;
  for (iVar6 = 0x92; iVar6 != 0; iVar6 = iVar6 + -1) {
    *plVar10 = 0;
    plVar10 = plVar10 + 1;
  }
  plVar8[0x11] = 1;
  lVar7 = _atol(local_204);
  *plVar8 = lVar7;
LAB_00572520:
  do {
    local_408 = local_424;
    iVar6 = FUN_005799e0(param_1,&local_424);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = 7;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "status";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) {
      plVar10 = plVar8 + 0x12;
LAB_00572592:
      FUN_00579720(plVar10);
    }
    else {
      iVar6 = 5;
      bVar15 = true;
      pcVar5 = local_404;
      pcVar12 = "nick";
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar15 = *pcVar5 == *pcVar12;
        pcVar5 = pcVar5 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar15);
      if (bVar15) {
        plVar10 = plVar8 + 1;
        goto LAB_00572592;
      }
    }
    iVar6 = 0xb;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "statuscode";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) {
      lVar7 = _atol(local_204);
      plVar8[0x11] = lVar7;
      goto LAB_00572520;
    }
    iVar6 = 4;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "psr";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) break;
    iVar6 = 8;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "psrdone";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
  } while (!bVar15);
  local_424 = local_408;
  goto LAB_00572460;
  while( true ) {
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar15) break;
code_r0x00572ad7:
    if (iVar6 == 0) break;
  }
  if (!bVar15) goto LAB_00572cbe;
  lVar7 = _atol(local_204);
  plVar8 = local_41c;
  local_41c[1] = lVar7;
  pvVar9 = _malloc(lVar7 * 4);
  plVar8[2] = (long)pvVar9;
  if (pvVar9 != (void *)0x0) {
    do {
      iVar6 = FUN_005799e0(param_1,&local_424);
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = 5;
      bVar15 = true;
      pcVar5 = local_404;
      pcVar12 = "nick";
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar15 = *pcVar5 == *pcVar12;
        pcVar5 = pcVar5 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar15);
      if (!bVar15) {
        iVar6 = 7;
        bVar15 = true;
        pcVar5 = local_404;
        pcVar12 = "usdone";
        goto code_r0x00572b9e;
      }
      pvVar9 = _malloc(0x66);
      *(void **)(plVar8[2] + local_428 * 4) = pvVar9;
      iVar6 = *(int *)(plVar8[2] + local_428 * 4);
      if (iVar6 == 0) break;
      FUN_00579720(iVar6);
      local_428 = local_428 + 1;
      plVar8 = local_41c;
    } while( true );
  }
  goto LAB_00572c96;
  while( true ) {
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar15) break;
code_r0x00572b9e:
    if (iVar6 == 0) break;
  }
  if (!bVar15) goto LAB_00572cbe;
  plVar8[1] = local_428;
  uVar16 = 9;
  iVar6 = local_414;
  goto LAB_00572bc2;
  while( true ) {
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar15) break;
code_r0x0057282f:
    if (iVar6 == 0) break;
  }
  if (!bVar15) goto LAB_00572cbe;
  iVar6 = FUN_005799e0(param_1,&local_424);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = 6;
  bVar15 = true;
  pcVar5 = local_404;
  pcVar12 = "odone";
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
  } while (bVar15);
  if (!bVar15) {
    iVar6 = 2;
    bVar15 = true;
    pcVar5 = local_404;
    pcVar12 = "o";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar15 = *pcVar5 == *pcVar12;
      pcVar5 = pcVar5 + 1;
      pcVar12 = pcVar12 + 1;
    } while (bVar15);
    if (bVar15) {
      pvVar9 = _realloc((void *)plVar8[2],(plVar8[1] + 1) * 0x18c);
      if (pvVar9 != (void *)0x0) {
        plVar10 = (long *)((int)pvVar9 + plVar8[1] * 0x18c);
        plVar8[2] = (long)pvVar9;
        plVar14 = plVar10;
        for (iVar6 = 99; iVar6 != 0; iVar6 = iVar6 + -1) {
          *plVar14 = 0;
          plVar14 = plVar14 + 1;
        }
        plVar8[1] = plVar8[1] + 1;
        lVar7 = _atol(local_204);
        *plVar10 = lVar7;
        iVar6 = FUN_0041d5fe(&local_424);
        return iVar6;
      }
      goto LAB_00572c96;
    }
    goto LAB_00572cbe;
  }
  uVar16 = 8;
  iVar6 = local_414;
  goto LAB_00572bc2;
  while( true ) {
    iVar3 = iVar3 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar15) break;
code_r0x0057275d:
    if (iVar3 == 0) break;
  }
  if (!bVar15) goto LAB_00572cbe;
  lVar7 = _atol(local_204);
  if (lVar7 != 0) {
    *(long *)(iVar6 + 0x434) = lVar7;
  }
  iVar6 = FUN_00579860("\\pid\\");
  if (iVar6 != 0) goto LAB_005726d1;
  if (lVar7 == 0) goto LAB_00572cbe;
  lVar13 = 0;
  goto LAB_005726e3;
  while( true ) {
    iVar3 = iVar3 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar15) break;
code_r0x0057267d:
    if (iVar3 == 0) break;
  }
  if (!bVar15) goto LAB_00572cbe;
  lVar7 = _atol(local_204);
  if (lVar7 == 0) {
    iVar6 = FUN_00579860("\\pid\\");
    if (iVar6 == 0) goto LAB_00572cbe;
LAB_005726d1:
    lVar13 = _atol(local_204);
  }
  else {
    *(long *)(iVar6 + 0x434) = lVar7;
    lVar13 = 0;
  }
LAB_005726e3:
  plVar8 = _malloc(8);
  if (plVar8 == (long *)0x0) {
LAB_00572c96:
    FUN_00579ca0();
    return 1;
  }
  uVar16 = 0;
  *plVar8 = lVar7;
  plVar8[1] = lVar13;
  iVar6 = local_414;
  goto LAB_00572bc2;
  while( true ) {
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar15) break;
code_r0x00572406:
    if (iVar6 == 0) break;
  }
  if (!bVar15) goto LAB_00572cbe;
  uVar16 = 3;
  iVar6 = local_414;
  goto LAB_00572bc2;
  while( true ) {
    iVar6 = iVar6 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar15) break;
code_r0x005722c0:
    if (iVar6 == 0) break;
  }
  if (bVar15) {
LAB_005722d0:
    do {
      iVar6 = FUN_005799e0(param_1,&local_424);
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = 5;
      bVar15 = true;
      pcVar5 = local_404;
      pcVar12 = "nick";
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar15 = *pcVar5 == *pcVar12;
        pcVar5 = pcVar5 + 1;
        pcVar12 = pcVar12 + 1;
      } while (bVar15);
      if (!bVar15) {
        iVar6 = 0xb;
        bVar15 = true;
        pcVar5 = local_404;
        pcVar12 = "uniquenick";
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar15 = *pcVar5 == *pcVar12;
          pcVar5 = pcVar5 + 1;
          pcVar12 = pcVar12 + 1;
        } while (bVar15);
        if (!bVar15) {
          iVar6 = 6;
          bVar15 = true;
          pcVar5 = local_404;
          pcVar12 = "ndone";
          goto code_r0x00572406;
        }
        if (0 < plVar8[0x1b]) {
          pvVar9 = _realloc((void *)plVar8[0x1d],plVar8[0x1b] * 4);
          if (pvVar9 == (void *)0x0) goto LAB_00572c96;
          plVar8[0x1d] = (long)pvVar9;
          pvVar9 = _malloc(0x66);
          if (pvVar9 == (void *)0x0) goto LAB_00572c96;
          *(void **)(plVar8[0x1d] + -4 + plVar8[0x1b] * 4) = pvVar9;
          FUN_00579720(*(undefined4 *)(plVar8[0x1d] + -4 + plVar8[0x1b] * 4));
        }
        goto LAB_005722d0;
      }
      pvVar9 = _realloc((void *)plVar8[0x1c],plVar8[0x1b] * 4 + 4);
      if (pvVar9 == (void *)0x0) goto LAB_00572c96;
      plVar8[0x1c] = (long)pvVar9;
      pvVar9 = _malloc(0x3e);
      if (pvVar9 == (void *)0x0) goto LAB_00572c96;
      *(void **)(plVar8[0x1c] + plVar8[0x1b] * 4) = pvVar9;
      FUN_00579720(*(undefined4 *)(plVar8[0x1c] + plVar8[0x1b] * 4));
      plVar8[0x1b] = plVar8[0x1b] + 1;
    } while( true );
  }
LAB_00572cbe:
  FUN_00579c60(1);
  FUN_0057bd90(param_1,3);
  return 3;
  while( true ) {
    iVar3 = iVar3 + -1;
    bVar15 = *pcVar5 == *pcVar12;
    pcVar5 = pcVar5 + 1;
    pcVar12 = pcVar12 + 1;
    if (!bVar15) break;
code_r0x005721e6:
    if (iVar3 == 0) break;
  }
  if (!bVar15) goto LAB_00572cbe;
  plVar8 = _malloc(0x70);
  if (plVar8 == (long *)0x0) goto LAB_00572c96;
  *plVar8 = 0;
  FUN_00568a60();
  uVar16 = 0;
  plVar8[0x1b] = (uint)(local_204[0] != '0');
LAB_00572bc2:
  iVar6 = FUN_0057be00(local_418,iVar6,plVar8,param_2,uVar16);
  piVar11 = local_420;
  if (iVar6 == 0) {
LAB_00572bd4:
    piVar11[0x57] = 1;
LAB_00572bde:
    iVar6 = 0;
  }
  return iVar6;
}

