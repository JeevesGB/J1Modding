// FUN_006187f7 at 006187f7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_006187f7(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  int local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  FUN_006161e7(param_1 + 0x10);
  local_2c = 0;
  local_34 = (int *)0x0;
  local_4c = (int *)0x0;
  local_54 = (int *)0x0;
  local_50 = (int *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (*(int *)(param_1 + 0x324) == 0) {
    local_3c = param_1 + 0x28;
    FUN_005fb3c6(local_3c,0,0,"ID3DXEffectCompiler: There were no techniques");
  }
  else {
    local_3c = param_1 + 0x28;
    iVar11 = FUN_005fad7e();
    if (-1 < iVar11) {
      iVar11 = FUN_004eea60(0x1c);
      if (iVar11 == 0) {
        uVar17 = 0;
      }
      else {
        uVar17 = FUN_0061634f();
      }
      iVar11 = (int)((ulonglong)uVar17 >> 0x20);
      local_2c = (int)uVar17;
      if (local_2c != iVar11) {
        iVar3 = *(int *)(param_1 + 0x34c);
        if (iVar3 != iVar11) {
          do {
            local_58 = (int)((ulonglong)uVar17 >> 0x20);
            local_2c = (int)uVar17;
            iVar11 = FUN_00618587(iVar3,local_2c,&local_58,param_2);
            if (iVar11 < 0) goto LAB_00618e74;
            for (local_38 = *(int **)(iVar3 + 0x30); uVar17 = CONCAT44(local_58,local_2c),
                local_38 != (int *)0x0; local_38 = (int *)local_38[0xd]) {
              iVar11 = FUN_00618587(local_38,local_2c,&local_58,param_2);
              if (iVar11 < 0) goto LAB_00618e74;
            }
            iVar3 = *(int *)(iVar3 + 0x34);
          } while (iVar3 != 0);
        }
        for (local_38 = *(int **)(param_1 + 0x348); local_38 != (int *)0x0;
            local_38 = (int *)local_38[0xd]) {
          iVar11 = local_38[0xc];
          while( true ) {
            local_58 = (int)((ulonglong)uVar17 >> 0x20);
            local_2c = (int)uVar17;
            piVar15 = local_38;
            if (iVar11 == 0) break;
            iVar3 = FUN_00618587(iVar11,local_2c,&local_58,param_2);
            uVar17 = CONCAT44(local_58,local_2c);
            if (iVar3 < 0) goto LAB_00618e74;
            iVar11 = *(int *)(iVar11 + 0x34);
          }
          while (local_30 = (int *)piVar15[0xb], local_30 != (int *)0x0) {
            iVar11 = local_30[10];
            while( true ) {
              local_58 = (int)((ulonglong)uVar17 >> 0x20);
              local_2c = (int)uVar17;
              piVar15 = local_30;
              if (iVar11 == 0) break;
              iVar3 = FUN_00618587(iVar11,local_2c,&local_58,param_2);
              uVar17 = CONCAT44(local_58,local_2c);
              if (iVar3 < 0) goto LAB_00618e74;
              iVar11 = *(int *)(iVar11 + 0x34);
            }
          }
        }
        local_5c = 0;
        local_48 = *(int **)(param_1 + 0x354);
        while( true ) {
          local_58 = (int)((ulonglong)uVar17 >> 0x20);
          local_2c = (int)uVar17;
          if (local_48 == (int *)0x0) break;
          FUN_005ffa76();
          iVar11 = local_48[5];
          if (((*(int *)(iVar11 + 0x1c) == 0x17) || (*(int *)(iVar11 + 0x1c) == 0x16)) &&
             (((&PTR_DAT_006d343c)[*local_48 * 7] == (undefined *)0xa000000 ||
              ((&PTR_DAT_006d343c)[*local_48 * 7] == (undefined *)0xb000000)))) {
            for (iVar3 = *(int *)(iVar11 + 0x20);
                (*(int *)(iVar3 + 4) == 0xd && (*(int *)(iVar3 + 0x1c) == 0));
                iVar3 = *(int *)(iVar3 + 0x20)) {
            }
            if (*(int *)(iVar3 + 4) == 1) {
              piVar15 = *(int **)(iVar3 + 8);
              local_30 = piVar15;
              if (piVar15[4] == 6) {
                iVar3 = *(int *)(iVar11 + 0x24);
                for (iVar4 = iVar3; (*(int *)(iVar4 + 4) == 0xd && (*(int *)(iVar4 + 0x1c) == 0));
                    iVar4 = *(int *)(iVar4 + 0x20)) {
                }
                if (*(int *)(iVar4 + 4) == 0xe) {
                  iVar11 = *(int *)(iVar4 + 0x20);
                  if (1 < iVar11) {
                    if (iVar11 < 5) {
                      uVar5 = *(undefined4 *)(iVar4 + 0x28);
                    }
                    else {
                      if (8 < iVar11) goto LAB_00618f11;
                      uVar5 = __ftol();
                    }
                    _sprintf(local_28,"%d",uVar5);
                    pcVar6 = (char *)piVar15[10];
                    pcVar8 = pcVar6 + 1;
                    do {
                      cVar1 = *pcVar6;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar1 != '\0');
                    pcVar7 = local_28;
                    do {
                      cVar1 = *pcVar7;
                      pcVar7 = pcVar7 + 1;
                    } while (cVar1 != '\0');
                    iVar3 = FUN_00614d06(pcVar6 + (int)(pcVar7 + ((3 - (int)(local_28 + 1)) -
                                                                 (int)pcVar8)),&local_34);
                    if (-1 < iVar3) {
                      pcVar6 = "%s[%s]";
                      pcVar8 = (char *)(**(code **)(*local_34 + 0xc))
                                                 (local_34,"%s[%s]",local_30[10],local_28);
                      _sprintf(pcVar8,pcVar6);
                      local_30 = (int *)0x1;
                      goto LAB_00618c52;
                    }
                    goto LAB_00618f2e;
                  }
LAB_00618f11:
                  pcVar8 = 
                  "ID3DXEffectCompiler::CompileEffect: Shader arrays index was not float or int";
                }
                else {
                  if (*(int *)(iVar3 + 4) == 0xd) {
                    iVar3 = FUN_00610bfd(param_1 + 0x10,*(undefined4 *)(param_1 + 800),iVar3,0,
                                         param_2,&local_34,&local_38);
                    if (iVar3 < 0) goto LAB_00618f18;
                    pcVar6 = (char *)local_30[10];
                    pcVar8 = pcVar6 + 1;
                    pcVar7 = pcVar6;
                    do {
                      cVar1 = *pcVar7;
                      pcVar7 = pcVar7 + 1;
                    } while (cVar1 != '\0');
                    cVar1 = (char)pcVar6;
                    do {
                      cVar2 = *pcVar6;
                      pcVar6 = pcVar6 + 1;
                    } while (cVar2 != '\0');
                    iVar11 = ((uint)((((char)pcVar6 - (cVar1 + '\x01')) + 1U & 3) != 0) +
                             ((uint)(pcVar7 + (1 - (int)pcVar8)) >> 2)) * 4;
                    local_40 = iVar11;
                    iVar3 = (**(code **)(*local_34 + 0x10))(local_34);
                    uVar13 = iVar3 + 4 + iVar11;
                    iVar3 = FUN_00614d06(uVar13,&local_4c);
                    if (-1 < iVar3) {
                      piVar10 = (int *)(**(code **)(*local_4c + 0xc))(local_4c);
                      piVar15 = piVar10;
                      for (uVar12 = uVar13 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
                        *piVar15 = 0;
                        piVar15 = piVar15 + 1;
                      }
                      for (uVar12 = uVar13 & 3; uVar12 != 0; uVar12 = uVar12 - 1) {
                        *(undefined1 *)piVar15 = 0;
                        piVar15 = (int *)((int)piVar15 + 1);
                      }
                      local_44 = piVar10 + 1;
                      *piVar10 = local_40;
                      _strncpy((char *)local_44,(char *)local_30[10],uVar13 - 4);
                      local_30 = (int *)(**(code **)(*local_34 + 0x10))(local_34);
                      pcVar8 = (char *)(**(code **)(*local_34 + 0xc))(local_34);
                      pcVar6 = (char *)((int)local_44 + local_40);
                      for (uVar13 = (uint)local_30 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
                        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar8;
                        pcVar8 = pcVar8 + 4;
                        pcVar6 = pcVar6 + 4;
                      }
                      for (uVar13 = (uint)local_30 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
                        *pcVar6 = *pcVar8;
                        pcVar8 = pcVar8 + 1;
                        pcVar6 = pcVar6 + 1;
                      }
                      if (local_38 != (int *)0x0) {
                        (**(code **)(*local_38 + 8))(local_38);
                        local_38 = (int *)0x0;
                      }
                      if (local_34 != (int *)0x0) {
                        (**(code **)(*local_34 + 8))(local_34);
                      }
                      local_34 = local_4c;
                      local_4c = (int *)0x0;
                      local_30 = (int *)0x2;
                      goto LAB_00618c52;
                    }
                    goto LAB_00618f2e;
                  }
                  pcVar8 = 
                  "ID3DXEffectCompiler::CompileEffect: Could not compile expression containing shader array"
                  ;
                }
              }
              else {
                pcVar8 = 
                "ID3DXEffectCompiler::CompileEffect: Shader arrays must be a previously defined parameter"
                ;
              }
              piVar15 = piVar15 + 8;
            }
            else {
              pcVar8 = "ID3DXEffectCompiler::CompileEffect: Only 1-d shader arrays allowed";
              piVar15 = (int *)(iVar11 + 0x30);
            }
            FUN_005fb3c6(local_3c,piVar15,0,pcVar8);
            FUN_0060149b();
            goto LAB_00618e74;
          }
          iVar3 = FUN_00610bfd(param_1 + 0x10,*(undefined4 *)(param_1 + 800),iVar11,0,param_2,
                               &local_34,&local_38);
          if (iVar3 < 0) {
LAB_00618f18:
            FUN_005fb3c6(local_3c,iVar11 + 0x30,0,
                         "ID3DXEffectCompiler::CompileEffect: There was an error compiling expression"
                        );
LAB_00618f2e:
            FUN_0060149b();
            goto LAB_00618e59;
          }
          local_30 = (int *)(uint)(local_38 == (int *)0x1);
          if ((local_38 != (int *)0x1) && (local_38 != (int *)0x0)) {
            (**(code **)(*local_38 + 8))(local_38);
            local_38 = (int *)0x0;
          }
LAB_00618c52:
          local_44 = (int *)(**(code **)(*local_34 + 0xc))(local_34);
          local_40 = (**(code **)(*local_34 + 0x10))(local_34);
          piVar15 = local_48;
          iVar3 = FUN_006163cb(local_48 + 1,4,0);
          if (((((iVar3 < 0) || (iVar3 = FUN_006163cb(piVar15 + 2,4,0), iVar3 < 0)) ||
               (iVar3 = FUN_006163cb(piVar15 + 3,4,0), iVar3 < 0)) ||
              ((iVar3 = FUN_006163cb(piVar15 + 4,4,0), iVar3 < 0 ||
               (iVar3 = FUN_006163cb(&local_30,4,0), iVar3 < 0)))) ||
             ((iVar3 = FUN_006163cb(&local_40,4,0), iVar3 < 0 ||
              (iVar3 = FUN_006163cb(local_44,local_40,0), iVar3 < 0)))) goto LAB_00618f2e;
          local_5c = local_5c + 1;
          if (local_34 != (int *)0x0) {
            (**(code **)(*local_34 + 8))(local_34);
            local_34 = (int *)0x0;
          }
          FUN_0060149b();
          uVar17 = CONCAT44(local_58,local_2c);
          local_48 = (int *)piVar15[6];
        }
        local_48 = (int *)0x0;
        iVar3 = FUN_0061657f(0,&local_48);
        piVar15 = local_48;
        if (-1 < iVar3) {
          local_50 = (int *)FUN_004eea60(local_48);
          if (local_50 != (int *)0x0) {
            iVar11 = FUN_0061657f(local_50,0);
            if ((iVar11 < 0) ||
               (local_40 = FUN_00614d06(*(int *)(param_1 + 0x338) + *(int *)(param_1 + 0x340) + 0x10
                                        + (int)piVar15,&local_54), local_40 < 0)) goto LAB_00618e74;
            puVar9 = (undefined4 *)(**(code **)(*local_54 + 0xc))(local_54);
            *puVar9 = 0xfeff0901;
            puVar9[1] = *(undefined4 *)(param_1 + 0x340);
            uVar13 = *(uint *)(param_1 + 0x340);
            puVar14 = *(undefined4 **)(param_1 + 0x344);
            puVar16 = puVar9 + 2;
            for (uVar12 = uVar13 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *puVar16 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + 1;
            }
            for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined1 *)puVar16 = *(undefined1 *)puVar14;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
              puVar16 = (undefined4 *)((int)puVar16 + 1);
            }
            puVar9 = (undefined4 *)((int)(puVar9 + 2) + *(int *)(param_1 + 0x340));
            uVar13 = *(uint *)(param_1 + 0x338);
            puVar14 = *(undefined4 **)(param_1 + 0x33c);
            puVar16 = puVar9;
            for (uVar12 = uVar13 >> 2; uVar12 != 0; uVar12 = uVar12 - 1) {
              *puVar16 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + 1;
            }
            for (uVar13 = uVar13 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(undefined1 *)puVar16 = *(undefined1 *)puVar14;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
              puVar16 = (undefined4 *)((int)puVar16 + 1);
            }
            piVar10 = (int *)((int)puVar9 + *(int *)(param_1 + 0x338));
            *piVar10 = local_58;
            piVar10[1] = local_5c;
            piVar15 = local_50;
            piVar10 = piVar10 + 2;
            for (uVar13 = (uint)local_48 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
              *piVar10 = *piVar15;
              piVar15 = piVar15 + 1;
              piVar10 = piVar10 + 1;
            }
            for (uVar13 = (uint)local_48 & 3; uVar13 != 0; uVar13 = uVar13 - 1) {
              *(char *)piVar10 = (char)*piVar15;
              piVar15 = (int *)((int)piVar15 + 1);
              piVar10 = (int *)((int)piVar10 + 1);
            }
            iVar3 = local_40;
            if (param_3 != (undefined4 *)0x0) {
              *param_3 = local_54;
              (**(code **)(*local_54 + 4))(local_54);
              iVar3 = local_40;
            }
          }
LAB_00618e59:
          if (-1 < iVar3) {
            iVar11 = FUN_005fae89();
            if (iVar11 != 0) {
              iVar3 = -0x7789f4a7;
            }
            if (-1 < iVar3) {
              if (param_4 != 0) {
                FUN_005fae1b(param_4);
              }
              if (local_50 != (int *)0x0) {
                FUN_004eead0(local_50);
              }
              if (local_2c != 0) {
                FUN_006163aa(1);
              }
              if (local_54 != (int *)0x0) {
                (**(code **)(*local_54 + 8))(local_54);
                local_54 = (int *)0x0;
              }
              if (local_34 != (int *)0x0) {
                (**(code **)(*local_34 + 8))(local_34);
                local_34 = (int *)0x0;
              }
              if (local_4c != (int *)0x0) {
                (**(code **)(*local_4c + 8))(local_4c);
                local_4c = (int *)0x0;
              }
              FUN_005f8a29();
              return iVar3;
            }
          }
        }
      }
    }
  }
LAB_00618e74:
  iVar11 = FUN_0041c314();
  return iVar11;
}

