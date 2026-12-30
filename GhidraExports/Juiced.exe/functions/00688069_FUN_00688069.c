// FUN_00688069 at 00688069

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_00688069(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  char *_Format;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined4 local_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined1 local_174 [4];
  int local_170;
  int local_16c;
  undefined1 local_168 [4];
  int local_164;
  undefined1 local_160 [4];
  int local_15c;
  undefined1 local_158 [16];
  undefined4 *local_148;
  undefined4 *local_144;
  undefined4 *local_140;
  int local_13c;
  int *local_138;
  undefined4 *local_134;
  byte *local_130;
  int local_12c;
  byte *local_128;
  uint local_124;
  byte *local_120;
  byte *local_11c;
  byte *local_118;
  undefined4 *local_114;
  uint local_110;
  byte *local_10c;
  char local_108 [254];
  undefined1 local_a;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_138 = param_1;
  FUN_006498fd((-(uint)(param_1[0x56] != 0) & 0x40cf503) + 0x42415443);
  puVar8 = &local_178;
  for (iVar10 = 7; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  local_170 = param_1[0x32];
  local_164 = param_1[0x33];
  local_178 = 0x1c;
  local_134 = (undefined4 *)0x0;
  local_114 = (undefined4 *)0x0;
  local_148 = (undefined4 *)0x0;
  local_140 = (undefined4 *)0x0;
  local_144 = (undefined4 *)0x0;
  local_130 = (byte *)0x0;
  iVar10 = FUN_00649952(&local_178,0x1c,1,0);
  piVar3 = local_138;
  if (iVar10 < 0) goto LAB_00688bb7;
  pbVar14 = (byte *)0x0;
  pbVar11 = (byte *)0x0;
  local_11c = (byte *)0x0;
  local_10c = (byte *)0x0;
  if (local_138[2] != 0) {
    local_118 = (byte *)local_138[5];
    local_120 = (byte *)local_138[2];
    do {
      local_110 = *(uint *)(*(int *)(local_138[4] + *(int *)(*(int *)local_118 + 4) * 4) + 4);
      if (((local_110 & 0x200) != 0) && ((local_110 & 0x100) == 0)) {
        pbVar13 = *(byte **)(*(int *)local_118 + 0xc);
        if ((local_110 & 0x80) == 0) {
          if ((local_110 & 0x2000) == 0) {
            if ((local_110 & 0x40000) == 0) {
              if (pbVar11 <= pbVar13) {
                pbVar11 = pbVar13 + 1;
              }
            }
            else if (local_10c <= pbVar13) {
              local_10c = pbVar13 + 1;
            }
          }
          else if (local_11c <= pbVar13) {
            local_11c = pbVar13 + 1;
          }
        }
        else if (pbVar14 <= pbVar13) {
          pbVar14 = pbVar13 + 1;
        }
      }
      local_118 = (byte *)((int)local_118 + 4);
      local_120 = local_120 + -1;
    } while (local_120 != (byte *)0x0);
  }
  local_128 = pbVar11 + (int)local_11c;
  local_118 = pbVar14 + (int)pbVar11 + (int)local_11c;
  pbVar14 = local_10c + (int)pbVar14 + (int)pbVar11 + (int)local_11c;
  local_114 = (undefined4 *)FUN_004eea60((int)pbVar14 * 4);
  if ((local_114 == (undefined4 *)0x0) ||
     (local_130 = (byte *)FUN_004eea60((int)pbVar14 * 4), local_130 == (byte *)0x0)) {
LAB_00688b96:
    iVar10 = -0x7ff8fff2;
  }
  else {
    local_110 = 0;
    puVar8 = local_114;
    for (uVar12 = (uint)pbVar14 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
      *(undefined1 *)puVar8 = 0;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    if (piVar3[2] != 0) {
      do {
        iVar10 = *(int *)(piVar3[5] + local_110 * 4);
        if ((((*(int *)(iVar10 + 0x60) != 0) && (*(int *)(iVar10 + 8) == -1)) &&
            (uVar12 = *(uint *)(*(int *)(piVar3[4] + *(int *)(iVar10 + 4) * 4) + 4),
            (uVar12 & 0x200) != 0)) && ((uVar12 & 0x100) == 0)) {
          pbVar11 = local_128;
          if (-1 < (char)uVar12) {
            if ((uVar12 & 0x2000) == 0) {
              pbVar11 = local_118;
              if ((uVar12 & 0x40000) == 0) {
                pbVar11 = local_11c;
              }
            }
            else {
              pbVar11 = (byte *)0x0;
            }
          }
          iVar7 = *(int *)(iVar10 + 0xc);
          uVar12 = *(uint *)(iVar10 + 0x70);
          pbVar13 = pbVar11 + iVar7 + 1;
          while (pbVar11 + (iVar7 - (uVar12 >> 2)) < pbVar13) {
            pbVar13 = pbVar13 + -1;
            if (local_114[(int)pbVar13] != 0) break;
            local_114[(int)pbVar13] = iVar10;
          }
        }
        local_110 = local_110 + 1;
      } while (local_110 < (uint)piVar3[2]);
    }
    pbVar13 = (byte *)0x0;
    pbVar11 = (byte *)0x0;
    local_120 = (byte *)0x0;
    if (pbVar14 != (byte *)0x0) {
      do {
        if (local_114[(int)pbVar11] != 0) {
          local_114[(int)local_120] = local_114[(int)pbVar11];
          local_120 = local_120 + 1;
        }
        pbVar11 = pbVar11 + 1;
      } while (pbVar11 < pbVar14);
    }
    iVar10 = 0;
    local_124 = 0;
    if (local_120 != (byte *)0x0) {
      do {
        if (((((iVar10 == 0) || (*(int *)(local_114[(int)pbVar13] + 4) != *(int *)(iVar10 + 4))) ||
             ((*(int *)(local_114[(int)pbVar13] + 0x60) != *(int *)(iVar10 + 0x60) ||
              (*(int *)(local_114[(int)pbVar13] + 0xc) -
               (*(uint *)(local_114[(int)pbVar13] + 0x70) >> 2) !=
               *(int *)(iVar10 + 0xc) - (*(uint *)(iVar10 + 0x70) >> 2))))) &&
            (((iVar10 = local_114[(int)pbVar13], iVar10 != 0 &&
              (iVar7 = *(int *)(iVar10 + 0x60), *(int *)(iVar7 + 4) == 6)) &&
             ((iVar2 = *(int *)(iVar7 + 0x14), iVar2 != 0 &&
              (((*(int *)(iVar2 + 4) == 3 && (*(int *)(iVar7 + 0x18) != 0)) &&
               (*(int *)(*(int *)(iVar7 + 0x18) + 4) == 0xb)))))))) &&
           ((*(int *)(iVar2 + 0x10) == 9 && (*(int *)(iVar2 + 0x18) != 0)))) {
          *(byte **)(local_130 + local_124 * 4) = pbVar13;
          local_124 = local_124 + 1;
        }
        pbVar13 = pbVar13 + 1;
      } while (pbVar13 < local_120);
    }
    local_110 = 0;
    if (local_124 != 0) {
      do {
        local_10c = *(byte **)(local_130 + local_110 * 4);
        local_118 = (byte *)local_114[(int)local_10c];
        local_128 = *(byte **)(*(int *)(*(int *)(local_118 + 0x60) + 0x14) + 0x18);
        uVar12 = 0;
        if (local_110 != 0) {
          do {
            pbVar14 = *(byte **)(*(int *)(*(int *)(local_114[*(int *)(local_130 + uVar12 * 4)] +
                                                  0x60) + 0x14) + 0x18);
            pbVar11 = local_128;
            do {
              bVar1 = *pbVar11;
              bVar15 = bVar1 < *pbVar14;
              if (bVar1 != *pbVar14) {
LAB_0068844d:
                iVar10 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                goto LAB_00688452;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar11[1];
              bVar15 = bVar1 < pbVar14[1];
              if (bVar1 != pbVar14[1]) goto LAB_0068844d;
              pbVar11 = pbVar11 + 2;
              pbVar14 = pbVar14 + 2;
            } while (bVar1 != 0);
            iVar10 = 0;
LAB_00688452:
          } while (((-1 < iVar10) &&
                   ((0 < iVar10 ||
                    (*(uint *)(local_114[*(int *)(local_130 + uVar12 * 4)] + 4) <=
                     *(uint *)(local_118 + 4))))) && (uVar12 = uVar12 + 1, uVar12 < local_110));
          uVar6 = local_110;
          if (uVar12 < local_110) {
            do {
              *(undefined4 *)(local_130 + uVar6 * 4) = *(undefined4 *)(local_130 + uVar6 * 4 + -4);
              uVar6 = uVar6 - 1;
            } while (uVar12 < uVar6);
            *(byte **)(local_130 + uVar12 * 4) = local_10c;
          }
        }
        local_110 = local_110 + 1;
      } while (local_110 < local_124);
    }
    iVar7 = (**(code **)(*local_138 + 0x8c))();
    iVar7 = iVar7 + local_124;
    if (iVar7 != 0) {
      local_134 = (undefined4 *)FUN_004eea60(iVar7 * 0x14);
      if (local_134 == (undefined4 *)0x0) goto LAB_00688b96;
      puVar8 = local_134;
      for (uVar12 = iVar7 * 5 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
        *(undefined1 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      iVar10 = FUN_00649952(local_134,iVar7 * 0x14,1,local_168);
      if (iVar10 < 0) goto LAB_00688bb7;
      local_110 = 0;
      local_16c = iVar7;
      if (local_124 != 0) {
        pbVar14 = (byte *)(local_134 + 1);
        pbVar11 = local_130;
        do {
          iVar10 = *(int *)(local_114[*(int *)pbVar11] + 0x60);
          local_12c = *(int *)(iVar10 + 0x18);
          pcVar16 = *(char **)(*(int *)(iVar10 + 0x14) + 0x18);
          local_13c = *(int *)(local_138[4] + *(int *)(local_114[*(int *)pbVar11] + 4) * 4);
          local_11c = pbVar14;
          local_118 = pbVar11;
          if (local_138[0x56] == 0) {
            uVar17 = 7;
          }
          else {
            uVar12 = *(uint *)(local_13c + 4);
            _Format = "c_%s";
            if ((uVar12 & 0x2000) == 0) {
              if ((uVar12 & 0x40000) == 0) {
                if ((char)uVar12 < '\0') {
                  _Format = "s_%s";
                }
              }
              else {
                _Format = "i_%s";
              }
            }
            else {
              _Format = "b_%s";
            }
            __snprintf(local_108,0xff,_Format,pcVar16);
            uVar17 = 6;
            pcVar16 = local_108;
            local_a = 0;
          }
          iVar10 = FUN_00649952(pcVar16,0xffffffff,uVar17,pbVar14 + -4);
          if (iVar10 < 0) goto LAB_00688bb7;
          pbVar13 = (byte *)(*(int *)pbVar11 + 1);
          iVar10 = 1;
          if (pbVar13 < local_120) {
            local_15c = *(int *)(local_114[*(int *)pbVar11] + 4);
            local_128 = (byte *)(local_114 + *(int *)pbVar11 + 1);
            local_10c = pbVar13;
            do {
              if (((local_15c != *(int *)(*(int *)local_128 + 4)) ||
                  (*(int *)(local_114[*(int *)pbVar11] + 0x60) !=
                   *(int *)(local_114[*(int *)pbVar11 + iVar10] + 0x60))) ||
                 (*(int *)(local_114[*(int *)pbVar11] + 0xc) -
                  (*(uint *)(local_114[*(int *)pbVar11] + 0x70) >> 2) !=
                  *(int *)(local_114[*(int *)pbVar11 + iVar10] + 0xc) -
                  (*(uint *)(local_114[*(int *)pbVar11 + iVar10] + 0x70) >> 2))) break;
              local_128 = local_128 + 4;
              iVar10 = iVar10 + 1;
              local_10c = local_10c + 1;
            } while (local_10c < local_120);
          }
          uVar12 = *(uint *)(local_13c + 4);
          if ((char)uVar12 < '\0') {
            sVar5 = 3;
          }
          else if ((uVar12 & 0x2000) == 0) {
            sVar5 = 2 - (ushort)((uVar12 & 0x40000) != 0);
          }
          else {
            sVar5 = 0;
          }
          *(short *)pbVar14 = sVar5;
          *(short *)(pbVar14 + 2) =
               *(short *)(local_114[*(int *)pbVar11] + 0xc) -
               (short)(*(uint *)(local_114[*(int *)pbVar11] + 0x70) >> 2);
          *(short *)(pbVar14 + 4) = (short)iVar10;
          if (((*(int *)(local_12c + 0x20) != 0) &&
              (iVar10 = FUN_0068418e(local_158,*(int *)(local_12c + 0x20),1,
                                     *(uint *)(local_114[*(int *)pbVar11] + 0x3c) & 0xe00000,
                                     pbVar14 + 8), iVar10 < 0)) ||
             ((*(int *)(local_12c + 0x30) != 0 &&
              (iVar10 = (**(code **)(*local_138 + 0x94))(local_12c,pbVar14 + -4), iVar10 < 0))))
          goto LAB_00688bb7;
          iVar10 = *(int *)(local_12c + 0x34);
          if (iVar10 != 0) {
            sVar5 = *(short *)pbVar14;
            if (sVar5 == 1) {
              local_128 = (byte *)((iVar10 + 3U & 0xfffffffc) << 2);
              puVar8 = (undefined4 *)FUN_004eea60(local_128);
              local_144 = puVar8;
              if (puVar8 == (undefined4 *)0x0) goto LAB_00688b96;
              puVar9 = puVar8;
              for (uVar12 = (uint)local_128 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                *puVar9 = 0;
                puVar9 = puVar9 + 1;
              }
              uVar6 = iVar10 + 3U >> 2;
              for (uVar12 = (uint)local_128 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
                *(undefined1 *)puVar9 = 0;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
              }
              if (uVar6 != 0) {
                puVar9 = puVar8 + 2;
                do {
                  *puVar9 = 1;
                  puVar9 = puVar9 + 4;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              local_10c = (byte *)0x0;
              iVar10 = local_12c;
              if (*(int *)(local_12c + 0x34) != 0) {
                do {
                  pbVar14 = local_10c;
                  piVar3 = *(int **)((int)local_10c * 4 + *(int *)(iVar10 + 0x38));
                  if (piVar3 != (int *)0x0) {
                    iVar7 = *piVar3;
                    if (iVar7 == 0) {
                      puVar8[(int)local_10c] = (uint)(piVar3[2] != 0);
                    }
                    else if ((iVar7 == 1) || (iVar7 == 2)) {
                      puVar8[(int)local_10c] = piVar3[2];
                    }
                    else if (iVar7 == 3) {
                      uVar17 = __ftol();
                      puVar8[(int)pbVar14] = uVar17;
                      iVar10 = local_12c;
                    }
                  }
                  local_10c = local_10c + 1;
                } while (local_10c < *(byte **)(iVar10 + 0x34));
              }
              iVar10 = FUN_00649952(puVar8,local_128,0xb,local_11c + 0xc);
              if (iVar10 < 0) goto LAB_00688bb7;
              local_144 = (undefined4 *)0x0;
              pbVar14 = local_11c;
              pbVar11 = local_118;
            }
            else if (sVar5 == 2) {
              local_13c = (iVar10 + 3U & 0xfffffffc) << 2;
              local_148 = (undefined4 *)FUN_004eea60(local_13c);
              if (local_148 == (undefined4 *)0x0) goto LAB_00688b96;
              puVar8 = local_148;
              for (uVar12 = iVar10 + 3U & 0x3ffffffc; uVar12 != 0; uVar12 = uVar12 - 1) {
                *puVar8 = 0;
                puVar8 = puVar8 + 1;
              }
              for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                *(undefined1 *)puVar8 = 0;
                puVar8 = (undefined4 *)((int)puVar8 + 1);
              }
              uVar12 = 0;
              if (*(int *)(local_12c + 0x34) != 0) {
                do {
                  piVar3 = *(int **)(uVar12 * 4 + *(int *)(local_12c + 0x38));
                  if (piVar3 != (int *)0x0) {
                    iVar10 = *piVar3;
                    if (iVar10 == 0) {
                      if (piVar3[2] == 0) {
                        fVar4 = 0.0;
                      }
                      else {
                        fVar4 = 1.0;
                      }
                    }
                    else if (iVar10 == 1) {
                      fVar4 = (float)piVar3[2];
                    }
                    else if (iVar10 == 2) {
                      local_15c = piVar3[2];
                      fVar4 = (float)local_15c;
                      if (local_15c < 0) {
                        fVar4 = fVar4 + 4.2949673e+09;
                      }
                    }
                    else {
                      if (iVar10 != 3) goto LAB_0068891d;
                      fVar4 = (float)*(double *)(piVar3 + 2);
                    }
                    local_148[uVar12] = fVar4;
                  }
LAB_0068891d:
                  uVar12 = uVar12 + 1;
                } while (uVar12 < *(uint *)(local_12c + 0x34));
              }
              iVar10 = FUN_00649952(local_148,local_13c,0xb,local_11c + 0xc);
              if (iVar10 < 0) goto LAB_00688bb7;
              local_148 = (undefined4 *)0x0;
              pbVar14 = local_11c;
              pbVar11 = local_118;
            }
            else if (sVar5 == 0) {
              uVar12 = *(uint *)(local_12c + 0x14);
              local_13c = uVar12 << 2;
              local_140 = (undefined4 *)FUN_004eea60(local_13c);
              if (local_140 == (undefined4 *)0x0) goto LAB_00688b96;
              puVar8 = local_140;
              for (uVar12 = uVar12 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
                *puVar8 = 0;
                puVar8 = puVar8 + 1;
              }
              for (iVar10 = 0; iVar10 != 0; iVar10 = iVar10 + -1) {
                *(undefined1 *)puVar8 = 0;
                puVar8 = (undefined4 *)((int)puVar8 + 1);
              }
              local_10c = (byte *)0x0;
              if (*(int *)(local_12c + 0x14) != 0) {
                do {
                  piVar3 = *(int **)((int)local_10c * 4 + *(int *)(local_12c + 0x3c));
                  if (piVar3 != (int *)0x0) {
                    iVar10 = *piVar3;
                    if (((iVar10 == 0) || (iVar10 == 1)) || (iVar10 == 2)) {
                      local_140[(int)local_10c] = (uint)(piVar3[2] != 0);
                    }
                    else if (iVar10 == 3) {
                      local_140[(int)local_10c] = (uint)(*(double *)(piVar3 + 2) != 0.0);
                    }
                  }
                  local_10c = local_10c + 1;
                } while (local_10c < *(byte **)(local_12c + 0x14));
              }
              iVar10 = FUN_00649952(local_140,local_13c,0xb,local_11c + 0xc);
              if (iVar10 < 0) goto LAB_00688bb7;
              local_140 = (undefined4 *)0x0;
              pbVar14 = local_11c;
              pbVar11 = local_118;
            }
          }
          local_110 = local_110 + 1;
          pbVar11 = pbVar11 + 4;
          pbVar14 = pbVar14 + 0x14;
          local_11c = pbVar14;
          local_118 = pbVar11;
        } while (local_110 < local_124);
      }
    }
    iVar10 = (**(code **)(*local_138 + 0x90))(local_158,local_134,local_124);
    piVar3 = local_138;
    if (-1 < iVar10) {
      local_184 = 0;
      uStack_180 = 0;
      uStack_17c = 0;
      iVar10 = FUN_005dd00d(local_138[0x42],0,&local_184);
      if (((-1 < iVar10) && (iVar10 = FUN_00649952(local_184,0xffffffff,5,local_160), -1 < iVar10))
         && (iVar10 = FUN_00649952("Microsoft (R) D3DX9 Shader Compiler 5.04.00.3900",0xffffffff,5,
                                   local_174), -1 < iVar10)) {
        uVar12 = FUN_00649a8b();
        if (uVar12 < 0x8001) {
          iVar10 = FUN_00684487(uVar12);
          if (-1 < iVar10) {
            _memmove((void *)(piVar3[0x43] + 4 + uVar12 * 4),(void *)(piVar3[0x43] + 4),
                     piVar3[0x44] * 4 - 4);
            iVar10 = FUN_00649a97(piVar3[0x43] + 4,uVar12);
            if (-1 < iVar10) {
              piVar3[0x44] = piVar3[0x44] + uVar12;
              piVar3[0x48] = piVar3[0x48] + uVar12;
              piVar3[0x47] = piVar3[0x44];
              iVar10 = 0;
            }
          }
        }
        else {
          FUN_0064fe96(piVar3,0,0x11c4,"constant table info exceeds maximum comment size");
          iVar10 = -0x7fffbffb;
        }
      }
    }
  }
LAB_00688bb7:
  FUN_004eead0(local_134);
  FUN_004eead0(local_114);
  FUN_004eead0(local_148);
  FUN_004eead0(local_140);
  FUN_004eead0(local_144);
  FUN_004eead0(local_130);
  FUN_0064991a();
  return iVar10;
}

