// FUN_0067a679 at 0067a679

int __thiscall
FUN_0067a679(int param_1,int param_2,char *param_3,uint param_4,uint param_5,undefined4 param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *local_1c;
  char *local_18;
  int *local_14;
  int *local_10;
  undefined4 *local_c;
  char *local_8;
  
  uVar9 = 0;
  local_14 = (int *)0x0;
  local_1c = (undefined4 *)0x0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x10) + uVar9 * 4);
      uVar2 = *(uint *)(iVar8 + 4);
      *(undefined4 *)(iVar8 + 0x10) = 0;
      if ((uVar2 & 0x400) == 0) {
        uVar11 = 0;
        *(undefined4 *)(iVar8 + 8) = 0;
        if (*(int *)(param_1 + 8) != 0) {
          do {
            iVar3 = *(int *)(*(int *)(param_1 + 0x14) + uVar11 * 4);
            if ((*(uint *)(iVar3 + 4) == uVar9) &&
               (uVar7 = *(int *)(iVar3 + 0xc) + 1, *(uint *)(iVar8 + 8) < uVar7)) {
              *(uint *)(iVar8 + 8) = uVar7;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)(param_1 + 8));
        }
        if (((uVar2 & 0x100) != 0) && ((uVar2 & 0x800) == 0)) {
          *(uint *)(iVar8 + 4) = uVar2 & 0xffffffbf;
        }
        uVar2 = *(uint *)(iVar8 + 4);
        if (((uVar2 & 0x10) != 0) && ((uVar2 & 0xa00) == 0)) {
          *(uint *)(iVar8 + 4) = uVar2 & 0xffffffbf;
        }
        uVar2 = *(uint *)(iVar8 + 4);
        if ((((char)uVar2 < '\0') && ((uVar2 & 0x800) == 0)) && (*(int *)(iVar8 + 8) == 1)) {
          *(uint *)(iVar8 + 4) = uVar2 & 0xffffffbf;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 4));
  }
  local_c = (undefined4 *)FUN_004eea60((int)param_3 << 3);
  if (local_c != (undefined4 *)0x0) {
    local_8 = (char *)0x0;
    puVar12 = local_c;
    for (uVar9 = (uint)((int)param_3 << 3) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)puVar12 = 0;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    }
    if (*(int *)(param_1 + 4) != 0) {
LAB_0067a748:
      puVar12 = *(undefined4 **)(*(int *)(param_1 + 0x10) + (int)local_8 * 4);
      uVar9 = puVar12[1];
      if ((((uVar9 & param_4) != param_4) || ((param_5 & uVar9) != 0)) ||
         (((uVar9 & 0x40) == 0 || (((uVar9 & 0x800) == 0 || (puVar12[2] == 0))))))
      goto LAB_0067a862;
      puVar12[4] = 0xffffffff;
      iVar8 = FUN_0067a5d2(*puVar12,&local_18,param_6,local_8);
      pcVar10 = local_18;
      if (iVar8 < 0) goto LAB_0067acd7;
      if ((local_18 != (char *)0x0) && (iVar8 = _tolower((int)*local_18), (char)param_6 == iVar8)) {
        local_10 = (int *)(pcVar10 + 1);
        iVar8 = _isdigit((int)(char)*local_10);
        if (iVar8 != 0) {
          pcVar10 = pcVar10 + 2;
          while (iVar8 = _isdigit((int)*pcVar10), iVar8 != 0) {
            pcVar10 = pcVar10 + 1;
          }
          if ((*pcVar10 == '\0') || (*pcVar10 == ';')) {
            lVar5 = _atol((char *)local_10);
            puVar12[4] = lVar5;
          }
        }
      }
      if ((char *)puVar12[4] < param_3) {
        local_10 = (int *)0x0;
        if (puVar12[2] != 0) {
          do {
            pcVar10 = (char *)(puVar12[4] + (int)local_10);
            if (param_3 <= pcVar10) {
              if ((char)param_6 == 'b') goto LAB_0067ac5b;
              if ((char)param_6 == 'c') goto LAB_0067ac3b;
              if ((char)param_6 == 'i') goto LAB_0067ac13;
              if ((char)param_6 != 's') {
                if ((char)param_6 == 'v') goto LAB_0067ac2b;
                goto LAB_0067ac80;
              }
              pcVar10 = "maximum sampler register index exceeded";
              uVar13 = 0x119e;
              goto LAB_0067ac75;
            }
            puVar1 = local_c + (int)pcVar10 * 2;
            if (*puVar1 != 0) {
              FUN_0064fe96(param_1,0,0x1194,
                           "overlapping register semantics not yet implemented \'%c%u\'",
                           (int)(char)param_6,pcVar10);
            }
            *puVar1 = (uint)local_8;
            puVar1[1] = (uint)local_10;
            local_10 = (int *)((int)local_10 + 1);
          } while (local_10 < (int *)puVar12[2]);
        }
        goto LAB_0067a862;
      }
      param_3 = *(char **)(param_1 + 8);
      iVar8 = 0;
      if (param_3 == (char *)0x0) goto LAB_0067a977;
      piVar6 = *(int **)(param_1 + 0x14);
      do {
        if (*(char **)(*piVar6 + 4) == local_8) {
          iVar8 = *piVar6;
        }
        piVar6 = piVar6 + 1;
        param_3 = (char *)((int)param_3 + -1);
      } while (param_3 != (char *)0x0);
      if (iVar8 == 0) {
LAB_0067a977:
        uVar13 = 0;
      }
      else {
        uVar13 = *(undefined4 *)(iVar8 + 0x60);
      }
      FUN_0064fe96(param_1,uVar13,0x119d,
                   "invalid register semantic \'%s\', or variable must be bound to multiple register banks (%c register binding required)"
                   ,*puVar12,(int)(char)param_6);
      goto LAB_0067ac80;
    }
LAB_0067a871:
    iVar8 = *(int *)(param_1 + 4);
    local_8 = (char *)0x0;
    if (iVar8 != 0) {
      piVar6 = *(int **)(param_1 + 0x10);
      do {
        uVar9 = *(uint *)(*piVar6 + 4);
        if (((((uVar9 & param_4) == param_4) && ((param_5 & uVar9) == 0)) && ((uVar9 & 0x40) != 0))
           && (((uVar9 & 0x800) == 0 && (*(int *)(*piVar6 + 8) != 0)))) {
          local_8 = local_8 + 1;
        }
        piVar6 = piVar6 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    piVar6 = (int *)FUN_004eea60((int)local_8 << 2);
    uVar9 = 0;
    local_14 = piVar6;
    if (piVar6 != (int *)0x0) {
      local_8 = (char *)0x0;
      if (*(int *)(param_1 + 4) != 0) {
        do {
          iVar8 = *(int *)(*(int *)(param_1 + 0x10) + uVar9 * 4);
          uVar2 = *(uint *)(iVar8 + 4);
          if ((((uVar2 & param_4) == param_4) && ((param_5 & uVar2) == 0)) &&
             (((uVar2 & 0x40) != 0 && (((uVar2 & 0x800) == 0 && (*(int *)(iVar8 + 8) != 0)))))) {
            piVar6[(int)local_8] = uVar9;
            local_8 = local_8 + 1;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + 4));
      }
      FUN_0064b9a3(FUN_00679b4f,piVar6,local_8,param_1);
      local_18 = (char *)0x0;
      if (local_8 != (char *)0x0) {
        do {
          local_10 = piVar6;
          iVar8 = *(int *)(*(int *)(param_1 + 0x10) + *local_10 * 4);
          pcVar10 = (char *)0x0;
          if (param_3 != (char *)0x0) {
            do {
              for (; (pcVar4 = pcVar10, pcVar10 < param_3 && (local_c[(int)pcVar10 * 2] != 0));
                  pcVar10 = pcVar10 + 1) {
              }
              for (; (pcVar4 < param_3 && (local_c[(int)pcVar4 * 2] == 0)); pcVar4 = pcVar4 + 1) {
              }
            } while (((uint)((int)pcVar4 - (int)pcVar10) < *(uint *)(iVar8 + 8)) &&
                    (pcVar10 = pcVar4, pcVar4 < param_3));
          }
          if (param_3 < pcVar10 + *(int *)(iVar8 + 8)) {
            if ((char)param_6 == 'v') goto LAB_0067ac2b;
            if ((char)param_6 == 'c') goto LAB_0067ac3b;
            if ((char)param_6 == 's') goto LAB_0067ac4b;
            if ((char)param_6 == 'b') goto LAB_0067ac5b;
            if ((char)param_6 == 'i') goto LAB_0067ac13;
            goto LAB_0067ac80;
          }
          uVar9 = 0;
          if (*(int *)(iVar8 + 8) != 0) {
            piVar6 = local_c + (int)pcVar10 * 2;
            do {
              iVar3 = *local_10;
              piVar6[1] = uVar9;
              *piVar6 = iVar3;
              uVar9 = uVar9 + 1;
              piVar6 = piVar6 + 2;
            } while (uVar9 < *(uint *)(iVar8 + 8));
          }
          local_18 = local_18 + 1;
          local_10 = local_10 + 1;
          *(char **)(iVar8 + 0x10) = pcVar10;
          piVar6 = local_10;
        } while (local_18 < local_8);
      }
      uVar9 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        do {
          iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
          piVar6 = (int *)(iVar8 + 0xc);
          *piVar6 = *piVar6 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4)
                                      + 0x10);
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + 8));
      }
      uVar9 = 0;
      if (*(int *)(param_1 + 4) != 0) {
        do {
          iVar8 = *(int *)(*(int *)(param_1 + 0x10) + uVar9 * 4);
          *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + *(int *)(iVar8 + 0x10);
          uVar9 = uVar9 + 1;
          *(undefined4 *)(iVar8 + 0x10) = 0;
        } while (uVar9 < *(uint *)(param_1 + 4));
      }
      local_8 = (char *)0x0;
      if (*(int *)(param_1 + 4) != 0) {
        do {
          iVar8 = *(int *)(*(int *)(param_1 + 0x10) + (int)local_8 * 4);
          uVar9 = *(uint *)(iVar8 + 4);
          if (((((uVar9 & param_4) == param_4) && ((param_5 & uVar9) == 0)) && ((uVar9 & 0x40) == 0)
              ) && (((uVar9 & 0x800) == 0 && (*(int *)(iVar8 + 8) != 0)))) {
            local_1c = (undefined4 *)FUN_004eea60(*(int *)(iVar8 + 8) << 2);
            if (local_1c == (undefined4 *)0x0) goto LAB_0067ac1a;
            puVar12 = local_1c;
            for (uVar9 = *(uint *)(iVar8 + 8) & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar12 = 0xffffffff;
              puVar12 = puVar12 + 1;
            }
            for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
              *(undefined1 *)puVar12 = 0xff;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            local_10 = (int *)0x0;
            if (*(int *)(param_1 + 8) != 0) {
              do {
                iVar8 = *(int *)(*(int *)(param_1 + 0x14) + (int)local_10 * 4);
                if (*(char **)(iVar8 + 4) == local_8) {
                  if (local_1c[*(int *)(iVar8 + 0xc)] == -1) {
                    pcVar10 = (char *)0x0;
                    if (param_3 != (char *)0x0) {
                      do {
                        if (local_c[(int)pcVar10 * 2] == 0) break;
                        pcVar10 = pcVar10 + 1;
                      } while (pcVar10 < param_3);
                      if (pcVar10 < param_3) {
                        local_c[(int)pcVar10 * 2] = local_8;
                        (local_c + (int)pcVar10 * 2)[1] = *(uint *)(iVar8 + 0xc);
                        local_1c[*(int *)(iVar8 + 0xc)] = pcVar10;
                        goto LAB_0067ab68;
                      }
                    }
                    if ((char)param_6 == 'v') goto LAB_0067ac2b;
                    if ((char)param_6 == 'c') goto LAB_0067ac3b;
                    if ((char)param_6 == 's') goto LAB_0067ac4b;
                    if ((char)param_6 == 'b') goto LAB_0067ac5b;
                    if ((char)param_6 != 'i') goto LAB_0067ac80;
                    pcVar10 = 
                    "maximum iterator register index exceeded - Try reducing number of loops and depth of loops"
                    ;
                    goto LAB_0067ac70;
                  }
LAB_0067ab68:
                  *(undefined4 *)(iVar8 + 0xc) = local_1c[*(int *)(iVar8 + 0xc)];
                }
                local_10 = (int *)((int)local_10 + 1);
              } while (local_10 < *(int **)(param_1 + 8));
            }
            FUN_004eead0(local_1c);
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(char **)(param_1 + 4));
      }
      local_1c = (undefined4 *)0x0;
      if (param_2 != -1) {
        uVar9 = 0;
        if (*(int *)(param_1 + 8) != 0) {
          do {
            iVar8 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
            uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar8 + 4) * 4) + 4);
            if (((uVar2 & param_4) == param_4) && ((param_5 & uVar2) == 0)) {
              if ((uVar2 & 0x100) == 0) {
                *(int *)(iVar8 + 4) = param_2;
              }
              else {
                if ((uVar2 & 0x40000) == 0) {
                  if ((uVar2 & 0x800) != 0) goto LAB_0067ac97;
                  uVar13 = *(undefined4 *)(param_1 + 0x78);
                }
                else {
                  uVar13 = *(undefined4 *)(param_1 + 0x184);
                }
                *(undefined4 *)(iVar8 + 4) = uVar13;
              }
            }
LAB_0067ac97:
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)(param_1 + 8));
        }
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + param_2 * 4) + 0x10) = 0;
        *(char **)(*(int *)(*(int *)(param_1 + 0x10) + param_2 * 4) + 8) = param_3;
        if (param_2 == *(int *)(param_1 + 0x7c)) {
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x78) * 4) + 0x10)
               = 0;
          *(char **)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x78) * 4) + 8) =
               param_3;
        }
      }
      iVar8 = 0;
      goto LAB_0067acd7;
    }
  }
LAB_0067ac1a:
  iVar8 = -0x7ff8fff2;
  goto LAB_0067acd7;
LAB_0067a862:
  local_8 = local_8 + 1;
  if (*(char **)(param_1 + 4) <= local_8) goto LAB_0067a871;
  goto LAB_0067a748;
LAB_0067ac2b:
  pcVar10 = "maximum input register index exceeded";
  uVar13 = 0x119a;
  goto LAB_0067ac75;
LAB_0067ac3b:
  pcVar10 = "maximum constant register index exceeded - Try reducing number of constants referenced"
  ;
  uVar13 = 0x119b;
  goto LAB_0067ac75;
LAB_0067ac4b:
  pcVar10 = "maximum sampler register index exceeded";
  uVar13 = 0x11c2;
  goto LAB_0067ac75;
LAB_0067ac5b:
  pcVar10 = "maximum boolean register index exceeded - Try reducing number of constant branches";
  uVar13 = 0x11c6;
  goto LAB_0067ac75;
LAB_0067ac13:
  pcVar10 = "maximum iterator register index exceeded - Try reducing number of loops";
LAB_0067ac70:
  uVar13 = 0x11c7;
LAB_0067ac75:
  FUN_0064fe96(param_1,0,uVar13,pcVar10);
LAB_0067ac80:
  iVar8 = -0x7fffbffb;
LAB_0067acd7:
  FUN_004eead0(local_c);
  FUN_004eead0(local_14);
  FUN_004eead0(local_1c);
  return iVar8;
}

