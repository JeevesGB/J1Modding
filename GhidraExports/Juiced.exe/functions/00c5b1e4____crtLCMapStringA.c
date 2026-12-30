// ___crtLCMapStringA at 00c5b1e4

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  _locale_t plVar9;
  size_t _Size;
  LPCSTR pCVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  _locale_t *_Dst;
  _locale_t aplStackY_8c [2];
  LPCWSTR pWStackY_84;
  DWORD DStackY_80;
  _locale_t plStack_70;
  _locale_t plStack_6c;
  undefined *puStack_68;
  LPCSTR *ppCStack_64;
  int iStack_60;
  _locale_t plStack_5c;
  uint local_4c;
  undefined1 *local_2c;
  undefined1 *local_24;
  undefined1 *local_20;
  
  if (DAT_00f189ac == 0) {
    plStack_5c = (_locale_t)0x0;
    iStack_60 = 0;
    ppCStack_64 = (LPCSTR *)0x1;
    puStack_68 = &DAT_0103bee4;
    plStack_6c = (_locale_t)0x100;
    plStack_70 = (_locale_t)0x0;
    iVar3 = (*DAT_0104d51e)();
    if (iVar3 == 0) {
      plStack_5c = (_locale_t)0xc5b223;
      iVar3 = (*DAT_0104d576)();
      if (iVar3 == 0x78) {
        DAT_00f189ac = 2;
      }
    }
    else {
      DAT_00f189ac = 1;
    }
  }
  pcVar4 = (char *)_DwMapFlag;
  pCVar10 = _LpSrcStr;
  if (0 < (int)_LpSrcStr) {
    do {
      pCVar10 = pCVar10 + -1;
      if (*pcVar4 == '\0') goto LAB_00c5b24a;
      pcVar4 = pcVar4 + 1;
    } while (pCVar10 != (LPCSTR)0x0);
    pCVar10 = (LPCSTR)0xffffffff;
LAB_00c5b24a:
    _LpSrcStr = _LpSrcStr + (-1 - (int)pCVar10);
  }
  if ((DAT_00f189ac != 2) && (DAT_00f189ac != 0)) {
    if (DAT_00f189ac == 1) {
      iVar3 = 0;
      bVar2 = false;
      bVar1 = false;
      if (_CchDest == 0) {
        _CchDest = DAT_00f18878;
      }
      plStack_5c = (_locale_t)0x0;
      iStack_60 = 0;
      ppCStack_64 = (LPCSTR *)_LpSrcStr;
      puStack_68 = (undefined *)_DwMapFlag;
      plStack_6c = (_locale_t)((uint)(_Code_page != 0) * 8 + 1);
      plStack_70 = (_locale_t)_CchDest;
      iVar5 = (*DAT_0104d65a)();
      if (iVar5 != 0) {
        puVar6 = (undefined1 *)(iVar5 * 2 + 3U & 0xfffffffc);
        iVar7 = -(int)puVar6;
        local_20 = (undefined1 *)((int)&plStack_70 + iVar7);
        if (&plStack_70 == (_locale_t *)puVar6) {
          *(int *)(&stack0xffffff8c + iVar7) = iVar5 * 2;
          *(undefined4 *)(&stack0xffffff88 + iVar7) = 0xc5b303;
          local_20 = _malloc(*(size_t *)(&stack0xffffff8c + iVar7));
          if (local_20 == (void *)0x0) {
            return 0;
          }
          bVar2 = true;
        }
        *(int *)(&stack0xffffff8c + iVar7) = iVar5;
        *(undefined1 **)(&stack0xffffff88 + iVar7) = local_20;
        *(LPCSTR *)(&stack0xffffff84 + iVar7) = _LpSrcStr;
        *(DWORD *)((int)&DStackY_80 + iVar7) = _DwMapFlag;
        *(undefined4 *)((int)&pWStackY_84 + iVar7) = 1;
        *(int *)((int)aplStackY_8c + iVar7 + 4) = _CchDest;
        puVar11 = (undefined1 *)((int)aplStackY_8c + iVar7);
        *(undefined4 *)((int)aplStackY_8c + iVar7) = 0xc5b32b;
        iVar7 = (*DAT_0104d65a)();
        puVar6 = puVar11;
        if (iVar7 != 0) {
          *(undefined4 *)(puVar11 + -4) = 0;
          *(undefined4 *)(puVar11 + -8) = 0;
          *(int *)(puVar11 + -0xc) = iVar5;
          *(undefined1 **)(puVar11 + -0x10) = local_20;
          *(LPCWSTR *)(puVar11 + -0x14) = _LocaleName;
          *(_locale_t *)(puVar11 + -0x18) = _Plocinfo;
          puVar12 = puVar11 + -0x1c;
          *(undefined4 *)(puVar11 + -0x1c) = 0xc5b345;
          iVar3 = (*DAT_0104d51e)();
          puVar6 = puVar12;
          if (iVar3 != 0) {
            if (((uint)_LocaleName & 0x400) == 0) {
              puVar8 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
              *(undefined4 *)(puVar12 + -4) = 0xc5b39a;
              iVar7 = -(int)puVar8;
              local_24 = puVar12 + iVar7;
              puVar6 = puVar12 + iVar7;
              if (puVar12 == puVar8) {
                *(int *)(puVar12 + iVar7 + -4) = iVar3 * 2;
                *(undefined4 *)(puVar12 + iVar7 + -8) = 0xc5b3d1;
                local_24 = _malloc(*(size_t *)(puVar12 + iVar7 + -4));
                if (local_24 == (undefined1 *)0x0) goto LAB_00c5b419;
                bVar1 = true;
              }
              *(int *)(puVar12 + iVar7 + -4) = iVar3;
              *(undefined1 **)(puVar12 + iVar7 + -8) = local_24;
              *(int *)(puVar12 + iVar7 + -0xc) = iVar5;
              *(undefined1 **)(puVar12 + iVar7 + -0x10) = local_20;
              *(LPCWSTR *)(puVar12 + iVar7 + -0x14) = _LocaleName;
              *(_locale_t *)(puVar12 + iVar7 + -0x18) = _Plocinfo;
              puVar6 = puVar12 + iVar7 + -0x1c;
              *(undefined4 *)(puVar12 + iVar7 + -0x1c) = 0xc5b3f4;
              iVar5 = (*DAT_0104d51e)();
              if (iVar5 != 0) {
                *(undefined4 *)(puVar6 + -4) = 0;
                *(undefined4 *)(puVar6 + -8) = 0;
                if (_LpDestStr == (LPSTR)0x0) {
                  *(undefined4 *)(puVar6 + -0xc) = 0;
                  *(undefined4 *)(puVar6 + -0x10) = 0;
                }
                else {
                  *(LPSTR *)(puVar6 + -0xc) = _LpDestStr;
                  *(int *)(puVar6 + -0x10) = _CchSrc;
                }
                *(int *)(puVar6 + -0x14) = iVar3;
                *(undefined1 **)(puVar6 + -0x18) = local_24;
                *(undefined4 *)(puVar6 + -0x1c) = 0;
                *(int *)(puVar6 + -0x20) = _CchDest;
                puVar13 = (undefined4 *)(puVar6 + -0x24);
                puVar6 = puVar6 + -0x24;
                *puVar13 = 0xc5b417;
                iVar3 = (*DAT_0104d53a)();
              }
            }
            else if ((_LpDestStr != (LPSTR)0x0) && (iVar3 <= (int)_LpDestStr)) {
              *(LPSTR *)(puVar12 + -4) = _LpDestStr;
              *(int *)(puVar12 + -8) = _CchSrc;
              *(int *)(puVar12 + -0xc) = iVar5;
              *(undefined1 **)(puVar12 + -0x10) = local_20;
              *(LPCWSTR *)(puVar12 + -0x14) = _LocaleName;
              *(_locale_t *)(puVar12 + -0x18) = _Plocinfo;
              puVar6 = puVar12 + -0x1c;
              *(undefined4 *)(puVar12 + -0x1c) = 0xc5b380;
              (*DAT_0104d51e)();
            }
          }
        }
LAB_00c5b419:
        if (bVar1) {
          *(undefined1 **)(puVar6 + -4) = local_24;
          *(undefined4 *)(puVar6 + -8) = 0xc5b426;
          _free(*(void **)(puVar6 + -4));
        }
        if (bVar2) {
          *(undefined1 **)(puVar6 + -4) = local_20;
          *(undefined4 *)(puVar6 + -8) = 0xc5b434;
          _free(*(void **)(puVar6 + -4));
          return iVar3;
        }
        return iVar3;
      }
    }
    return 0;
  }
  local_2c = (undefined1 *)0x0;
  _Dst = (_locale_t *)0x0;
  bVar1 = false;
  if (_Plocinfo == (_locale_t)0x0) {
    _Plocinfo = DAT_00f18868;
  }
  if (_CchDest == 0) {
    _CchDest = DAT_00f18878;
  }
  plStack_5c = _Plocinfo;
  iStack_60 = 0xc5b466;
  plVar9 = (_locale_t)___ansicp();
  if (plVar9 == (_locale_t)0xffffffff) {
    return 0;
  }
  if (plVar9 == (_locale_t)_CchDest) {
    plStack_5c = (_locale_t)_LpDestStr;
    iStack_60 = _CchSrc;
    ppCStack_64 = (LPCSTR *)_LpSrcStr;
    puStack_68 = (undefined *)_DwMapFlag;
    plStack_6c = (_locale_t)_LocaleName;
    plStack_70 = _Plocinfo;
    local_4c = (*DAT_0104d522)();
    goto LAB_00c5b587;
  }
  plStack_5c = (_locale_t)0x0;
  iStack_60 = 0;
  ppCStack_64 = &_LpSrcStr;
  puStack_68 = (undefined *)_DwMapFlag;
  plStack_70 = (_locale_t)_CchDest;
  plStack_6c = plVar9;
  local_2c = (undefined1 *)___convertcp();
  if (local_2c == (undefined1 *)0x0) {
    return 0;
  }
  plStack_5c = (_locale_t)0x0;
  iStack_60 = 0;
  ppCStack_64 = (LPCSTR *)_LpSrcStr;
  plStack_6c = (_locale_t)_LocaleName;
  plStack_70 = _Plocinfo;
  puStack_68 = local_2c;
  _Size = (*DAT_0104d522)();
  if (_Size != 0) {
    _Dst = &plStack_70;
    DStackY_80 = 0xc5b4d8;
    _memset(&plStack_70,0,_Size);
    if (&stack0x00000000 == (undefined1 *)0x70) {
      _Dst = _malloc(_Size);
      if (_Dst != (void *)0x0) {
        DStackY_80 = 0xc5b50e;
        _memset(_Dst,0,_Size);
        bVar1 = true;
        goto LAB_00c5b518;
      }
    }
    else {
LAB_00c5b518:
      pWStackY_84 = _LocaleName;
      aplStackY_8c[1] = _Plocinfo;
      aplStackY_8c[0] = (_locale_t)0xc5b52e;
      DStackY_80 = (DWORD)local_2c;
      iVar3 = (*DAT_0104d522)();
      if (iVar3 != 0) {
        pWStackY_84 = (LPCWSTR)_CchDest;
        aplStackY_8c[0] = (_locale_t)0xc5b54f;
        aplStackY_8c[1] = plVar9;
        DStackY_80 = (DWORD)_Dst;
        iVar3 = ___convertcp();
        local_4c = (uint)(iVar3 != 0);
        goto LAB_00c5b55f;
      }
    }
    local_4c = 0;
  }
LAB_00c5b55f:
  if (bVar1) {
    _free(_Dst);
  }
LAB_00c5b587:
  if (local_2c != (undefined1 *)0x0) {
    _free(local_2c);
    return local_4c;
  }
  return local_4c;
}

