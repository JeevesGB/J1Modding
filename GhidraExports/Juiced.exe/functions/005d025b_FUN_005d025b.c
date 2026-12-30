// FUN_005d025b at 005d025b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x005d0a1c) */

undefined4 FUN_005d025b(undefined4 param_1,byte *param_2,wchar_t *param_3)

{
  byte bVar1;
  short *psVar2;
  wchar_t *pwVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_ECX;
  byte bVar8;
  wchar_t *pwVar9;
  bool bVar10;
  longlong lVar11;
  undefined4 local_258;
  undefined4 local_254;
  int local_24c;
  int local_248;
  undefined4 local_244;
  int local_240;
  int local_23c;
  wchar_t *local_238;
  int local_234;
  int local_230;
  int local_22c;
  undefined1 local_228;
  char local_227;
  undefined4 local_224;
  int local_220;
  wchar_t *local_21c;
  int local_218;
  uint local_214;
  wchar_t local_210 [255];
  undefined2 local_11;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_220 = 0;
  local_224 = 0;
  local_238 = (wchar_t *)0x0;
  bVar8 = *param_2;
  if (bVar8 == 0) {
    return 0;
  }
  if (((char)bVar8 < ' ') || ('x' < (char)bVar8)) {
    uVar4 = 0;
  }
  else {
    uVar4 = (int)(char)(&DAT_006c9d08)[(char)bVar8] & 0xf;
  }
  local_248 = (int)(char)(&DAT_006c9d28)[uVar4 * 8] >> 4;
  switch(local_248) {
  case 1:
    local_218 = -1;
    local_244 = 0;
    local_23c = 0;
    local_230 = 0;
    local_22c = 0;
    local_214 = 0;
    local_234 = 0;
    break;
  case 2:
    if (bVar8 == 0x20) {
      local_214 = local_214 | 2;
    }
    else if (bVar8 == 0x23) {
      local_214 = local_214 | 0x80;
    }
    else if (bVar8 == 0x2b) {
      local_214 = local_214 | 1;
    }
    else if (bVar8 == 0x2d) {
      local_214 = local_214 | 4;
    }
    else if (bVar8 == 0x30) {
      local_214 = local_214 | 8;
    }
    break;
  case 3:
    if (bVar8 == 0x2a) {
      local_230 = *(int *)param_3;
      if (local_230 < 0) {
        local_214 = local_214 | 4;
        local_230 = -local_230;
      }
    }
    else {
      local_230 = (char)bVar8 + -0x30 + local_230 * 10;
    }
    break;
  case 4:
    local_218 = 0;
    break;
  case 5:
    if (bVar8 == 0x2a) {
      local_218 = *(int *)param_3;
      if (local_218 < 0) {
        local_218 = -1;
      }
    }
    else {
      local_218 = (char)bVar8 + -0x30 + local_218 * 10;
    }
    break;
  case 6:
    if (bVar8 != 0x49) {
      if (bVar8 == 0x68) {
        local_214 = local_214 | 0x20;
      }
      else if (bVar8 == 0x6c) {
        local_214 = local_214 | 0x10;
      }
      else if (bVar8 == 0x77) {
        local_214 = local_214 | 0x800;
      }
      break;
    }
    bVar1 = param_2[1];
    if ((bVar1 == 0x36) && (param_2[2] == 0x34)) {
      local_214 = local_214 | 0x8000;
      break;
    }
    if ((bVar1 == 0x33) && (param_2[2] == 0x32)) {
      local_214 = local_214 & 0xffff7fff;
      break;
    }
    if (((((bVar1 == 100) || (bVar1 == 0x69)) || (bVar1 == 0x6f)) ||
        ((bVar1 == 0x75 || (bVar1 == 0x78)))) || (bVar1 == 0x58)) break;
    local_248 = 0;
  case 0:
    local_234 = 0;
    if ((PTR_DAT_007038c0[(uint)bVar8 * 2 + 1] & 0x80) != 0) {
      write_char();
    }
    write_char();
    break;
  case 7:
    if ((char)bVar8 < 'h') {
      if ((char)bVar8 < 'e') {
        if ((char)bVar8 < 'Y') {
          if (bVar8 != 0x58) {
            if (bVar8 == 0x43) {
              if ((local_214 & 0x830) == 0) {
                local_214 = local_214 | 0x800;
              }
              goto LAB_005d0580;
            }
            if ((bVar8 != 0x45) && (bVar8 != 0x47)) {
              if (bVar8 == 0x53) {
                if ((local_214 & 0x830) == 0) {
                  local_214 = local_214 | 0x800;
                }
                goto LAB_005d0503;
              }
              goto LAB_005d08f8;
            }
            local_244 = 1;
            bVar8 = bVar8 + 0x20;
            goto LAB_005d0554;
          }
LAB_005d079e:
          local_240 = 7;
LAB_005d07a1:
          local_220 = 0x10;
          if ((local_214 & 0x80) != 0) {
            local_227 = (char)local_240 + 'Q';
            local_228 = 0x30;
            local_22c = 2;
          }
          goto LAB_005d05d1;
        }
        if (bVar8 == 0x5a) {
          psVar2 = *(short **)param_3;
          if ((psVar2 == (short *)0x0) ||
             (local_21c = *(wchar_t **)(psVar2 + 2), local_21c == (wchar_t *)0x0)) {
            local_21c = (wchar_t *)PTR_s__null__00703620;
            pwVar9 = (wchar_t *)PTR_s__null__00703620;
            goto LAB_005d0712;
          }
          local_220 = (int)*psVar2;
          if ((local_214 & 0x800) == 0) {
            local_234 = 0;
          }
          else {
            local_220 = local_220 / 2;
            local_234 = 1;
          }
        }
        else if (bVar8 == 99) {
LAB_005d0580:
          if ((local_214 & 0x810) == 0) {
            local_210[0]._0_1_ = (undefined1)*param_3;
            local_220 = 1;
          }
          else {
            local_220 = _wctomb((char *)local_210,*param_3);
            if (local_220 < 0) {
              local_23c = 1;
            }
          }
          local_21c = local_210;
        }
        else if (bVar8 == 100) goto LAB_005d05c6;
      }
      else {
LAB_005d0554:
        local_214 = local_214 | 0x40;
        pwVar9 = local_210;
        pwVar3 = local_210;
        if (local_218 < 0) {
          local_218 = 6;
        }
        else if (local_218 == 0) {
          if (bVar8 == 0x67) {
            local_218 = 1;
          }
        }
        else {
          if (0x200 < local_218) {
            local_218 = 0x200;
          }
          if ((0xa3 < local_218) &&
             (local_21c = local_210, local_238 = _malloc(local_218 + 0x15d), pwVar9 = local_238,
             pwVar3 = local_238, local_238 == (wchar_t *)0x0)) {
            local_218 = 0xa3;
            pwVar9 = local_210;
            pwVar3 = local_21c;
          }
        }
        local_21c = pwVar3;
        local_258 = *(undefined4 *)param_3;
        local_254 = *(undefined4 *)(param_3 + 2);
        (*(code *)PTR_FUN_00703cf8)(&local_258,pwVar9,(int)(char)bVar8,local_218,local_244);
        uVar4 = local_214 & 0x80;
        if ((uVar4 != 0) && (local_218 == 0)) {
          (*(code *)PTR_FUN_00703d04)(pwVar9);
        }
        if ((bVar8 == 0x67) && (uVar4 == 0)) {
          (*(code *)PTR_FUN_00703cfc)(pwVar9);
        }
        if ((char)*pwVar9 == '-') {
          local_214 = local_214 | 0x100;
          pwVar9 = (wchar_t *)((int)pwVar9 + 1);
          local_21c = pwVar9;
        }
LAB_005d0712:
        local_220 = FUN_005cd6d0(pwVar9);
      }
LAB_005d08f8:
      uVar4 = local_214;
      if (local_23c == 0) {
        if ((local_214 & 0x40) != 0) {
          if ((local_214 & 0x100) == 0) {
            if ((local_214 & 1) == 0) {
              if ((local_214 & 2) == 0) goto LAB_005d0930;
              local_228 = 0x20;
            }
            else {
              local_228 = 0x2b;
            }
          }
          else {
            local_228 = 0x2d;
          }
          local_22c = 1;
        }
LAB_005d0930:
        iVar7 = (local_230 - local_22c) - local_220;
        if ((local_214 & 0xc) == 0) {
          write_multi_char(0x20,iVar7,param_1);
        }
        write_string(local_22c);
        if (((uVar4 & 8) != 0) && ((uVar4 & 4) == 0)) {
          write_multi_char(0x30,iVar7,param_1);
        }
        if ((local_234 == 0) || (local_220 < 1)) {
          write_string(local_220);
        }
        else {
          local_24c = local_220;
          pwVar9 = local_21c;
          do {
            local_24c = local_24c + -1;
            iVar5 = _wctomb((char *)((int)&local_11 + 1),*pwVar9);
            pwVar9 = pwVar9 + 1;
            if (iVar5 < 1) break;
            write_string(iVar5);
          } while (local_24c != 0);
        }
        if ((local_214 & 4) != 0) {
          write_multi_char(0x20,iVar7,param_1);
        }
      }
    }
    else {
      if (bVar8 == 0x69) {
LAB_005d05c6:
        local_214 = local_214 | 0x40;
LAB_005d05ca:
        local_220 = 10;
LAB_005d05d1:
        if ((local_214 & 0x8000) == 0) {
          if ((local_214 & 0x20) == 0) {
            uVar4 = *(uint *)param_3;
            if ((local_214 & 0x40) == 0) {
              iVar7 = 0;
              goto LAB_005d0842;
            }
          }
          else if ((local_214 & 0x40) == 0) {
            uVar4 = (uint)(ushort)*param_3;
          }
          else {
            uVar4 = (uint)*param_3;
          }
          iVar7 = (int)uVar4 >> 0x1f;
        }
        else {
          uVar4 = *(uint *)param_3;
          iVar7 = *(int *)(param_3 + 2);
        }
LAB_005d0842:
        if ((((local_214 & 0x40) != 0) && (iVar7 < 1)) && (iVar7 < 0)) {
          bVar10 = uVar4 != 0;
          uVar4 = -uVar4;
          iVar7 = -(iVar7 + (uint)bVar10);
          local_214 = local_214 | 0x100;
        }
        if ((local_214 & 0x8000) == 0) {
          iVar7 = 0;
        }
        lVar11 = CONCAT44(iVar7,uVar4);
        if (local_218 < 0) {
          local_218 = 1;
        }
        else {
          local_214 = local_214 & 0xfffffff7;
          if (0x200 < local_218) {
            local_218 = 0x200;
          }
        }
        if (uVar4 == 0 && iVar7 == 0) {
          local_22c = 0;
        }
        pwVar9 = &local_11;
        while( true ) {
          iVar5 = (int)lVar11;
          iVar7 = local_218 + -1;
          if ((local_218 < 1) && (lVar11 == 0)) break;
          local_218 = iVar7;
          lVar11 = __aulldvrm(lVar11,local_220,local_220 >> 0x1f);
          iVar7 = extraout_ECX + 0x30;
          if (0x39 < iVar7) {
            iVar7 = iVar7 + local_240;
          }
          *(char *)pwVar9 = (char)iVar7;
          pwVar9 = (wchar_t *)((int)pwVar9 + -1);
          local_24c = iVar5;
        }
        local_220 = (int)&local_11 + -(int)pwVar9;
        local_21c = (wchar_t *)((int)pwVar9 + 1);
        local_218 = iVar7;
        if (((local_214 & 0x200) != 0) && ((*(char *)local_21c != '0' || (local_220 == 0)))) {
          *(char *)pwVar9 = '0';
          local_220 = (int)&local_11 + -(int)pwVar9 + 1;
          local_21c = pwVar9;
        }
        goto LAB_005d08f8;
      }
      if (bVar8 != 0x6e) {
        if (bVar8 == 0x6f) {
          local_220 = 8;
          if ((local_214 & 0x80) != 0) {
            local_214 = local_214 | 0x200;
          }
          goto LAB_005d05d1;
        }
        if (bVar8 == 0x70) {
          local_218 = 8;
          goto LAB_005d079e;
        }
        if (bVar8 == 0x73) {
LAB_005d0503:
          iVar7 = local_218;
          if (local_218 == -1) {
            iVar7 = 0x7fffffff;
          }
          local_21c = *(wchar_t **)param_3;
          if ((local_214 & 0x810) == 0) {
            pwVar9 = local_21c;
            if (local_21c == (wchar_t *)0x0) {
              local_21c = (wchar_t *)PTR_s__null__00703620;
              pwVar9 = (wchar_t *)PTR_s__null__00703620;
            }
            for (; (iVar7 != 0 && (iVar7 = iVar7 + -1, (char)*pwVar9 != '\0'));
                pwVar9 = (wchar_t *)((int)pwVar9 + 1)) {
            }
            local_220 = (int)pwVar9 - (int)local_21c;
          }
          else {
            if (local_21c == (wchar_t *)0x0) {
              local_21c = (wchar_t *)PTR_DAT_00703624;
            }
            local_234 = 1;
            for (pwVar9 = local_21c; (iVar7 != 0 && (iVar7 = iVar7 + -1, *pwVar9 != L'\0'));
                pwVar9 = pwVar9 + 1) {
            }
            local_220 = (int)pwVar9 - (int)local_21c >> 1;
          }
          goto LAB_005d08f8;
        }
        if (bVar8 != 0x75) {
          if (bVar8 != 0x78) goto LAB_005d08f8;
          local_240 = 0x27;
          goto LAB_005d07a1;
        }
        goto LAB_005d05ca;
      }
      if ((local_214 & 0x20) == 0) {
        **(undefined4 **)param_3 = 0;
      }
      else {
        *(undefined2 *)*(undefined4 **)param_3 = 0;
      }
      local_23c = 1;
    }
    if (local_238 != (wchar_t *)0x0) {
      _free(local_238);
      local_238 = (wchar_t *)0x0;
    }
  }
  uVar6 = FUN_0040aec5();
  return uVar6;
}

