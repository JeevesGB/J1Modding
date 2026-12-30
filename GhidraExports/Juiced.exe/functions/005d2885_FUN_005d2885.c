// FUN_005d2885 at 005d2885

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Heritage AFTER dead removal. Example location: r0xfffffffc : 0x005d2998 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint FUN_005d2885(int param_1,undefined4 param_2,int param_3,uint param_4,char *param_5,int param_6,
                 undefined4 param_7,int param_8,int param_9,int param_10)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  undefined4 unaff_EBX;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar12;
  undefined1 *_Dst;
  uint local_44;
  int local_34 [6];
  undefined1 *local_1c;
  undefined1 *local_18 [3];
  
  param_1 = -param_1;
  *(undefined4 *)((int)local_18 + param_1) = unaff_EDI;
  *(undefined4 *)((int)local_18 + param_1 + 4) = unaff_ESI;
  *(undefined4 *)((int)local_18 + param_1 + 8) = unaff_EBX;
  puVar7 = (undefined1 *)((int)local_18 + param_1);
  if (DAT_00724b78 == 0) {
    *(undefined4 *)((int)&local_1c + param_1) = 0;
    *(undefined4 *)((int)local_34 + param_1 + 0x14) = 0;
    *(undefined4 *)((int)local_34 + param_1 + 0x10) = 1;
    *(undefined4 **)((int)local_34 + param_1 + 0xc) = &DAT_006c9e1c;
    *(undefined4 *)((int)local_34 + param_1 + 8) = 0x100;
    *(undefined4 *)((int)local_34 + param_1 + 4) = 0;
    *(undefined4 *)((int)local_34 + param_1) = 0x5d28ab;
    iVar2 = LCMapStringW(*(LCID *)((int)local_34 + param_1 + 4),
                         *(DWORD *)((int)local_34 + param_1 + 8),
                         *(LPCWSTR *)((int)local_34 + param_1 + 0xc),
                         *(int *)((int)local_34 + param_1 + 0x10),
                         *(LPWSTR *)((int)local_34 + param_1 + 0x14),
                         *(int *)((int)&local_1c + param_1));
    if (iVar2 == 0) {
      *(undefined4 *)((int)&local_1c + param_1) = 0x5d28bd;
      DVar3 = GetLastError();
      puVar7 = (undefined1 *)((int)local_18 + param_1);
      if (DVar3 == 0x78) {
        DAT_00724b78 = 2;
        puVar7 = (undefined1 *)((int)local_18 + param_1);
      }
    }
    else {
      DAT_00724b78 = 1;
      puVar7 = (undefined1 *)((int)local_18 + param_1);
    }
  }
  pcVar4 = param_5;
  iVar2 = param_6;
  if (0 < param_6) {
    do {
      iVar2 = iVar2 + -1;
      if (*pcVar4 == '\0') goto LAB_005d28e4;
      pcVar4 = pcVar4 + 1;
    } while (iVar2 != 0);
    iVar2 = -1;
LAB_005d28e4:
    param_6 = param_6 + (-1 - iVar2);
  }
  if ((DAT_00724b78 != 2) && (DAT_00724b78 != 0)) {
    if (DAT_00724b78 == 1) {
      uVar12 = 0;
      local_34[3] = 0;
      local_34[0] = 0;
      local_34[1] = 0;
      if (param_9 == 0) {
        param_9 = DAT_00724ce8;
      }
      *(undefined4 *)(puVar7 + -4) = 0;
      *(undefined4 *)(puVar7 + -8) = 0;
      *(int *)(puVar7 + -0xc) = param_6;
      *(char **)(puVar7 + -0x10) = param_5;
      *(uint *)(puVar7 + -0x14) = (uint)(param_10 != 0) * 8 + 1;
      *(int *)(puVar7 + -0x18) = param_9;
      *(undefined4 *)(puVar7 + -0x1c) = 0x5d2944;
      iVar2 = MultiByteToWideChar(*(UINT *)(puVar7 + -0x18),*(DWORD *)(puVar7 + -0x14),
                                  *(LPCSTR *)(puVar7 + -0x10),*(int *)(puVar7 + -0xc),
                                  *(LPWSTR *)(puVar7 + -8),*(int *)(puVar7 + -4));
      if (iVar2 != 0) {
        puVar8 = puVar7 + -4;
        *(undefined4 *)(puVar7 + -4) = 0x5d2966;
        local_34[2] = iVar2;
        thunk_FUN_0041c387();
        local_18[1] = puVar8;
        local_18[0] = puVar8;
        if (puVar8 == (undefined1 *)0x0) {
          local_18[0] = _malloc(iVar2 * 2);
          if (local_18[0] == (undefined1 *)0x0) {
            return 0;
          }
          local_34[0] = 1;
        }
        *(int *)(puVar8 + -4) = iVar2;
        *(undefined1 **)(puVar8 + -8) = local_18[0];
        *(int *)(puVar8 + -0xc) = param_6;
        *(char **)(puVar8 + -0x10) = param_5;
        *(undefined4 *)(puVar8 + -0x14) = 1;
        *(int *)(puVar8 + -0x18) = param_9;
        *(undefined4 *)(puVar8 + -0x1c) = 0x5d29c5;
        iVar5 = MultiByteToWideChar(*(UINT *)(puVar8 + -0x18),*(DWORD *)(puVar8 + -0x14),
                                    *(LPCSTR *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
                                    *(LPWSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
        if (iVar5 != 0) {
          *(undefined4 *)(puVar8 + -4) = 0;
          *(undefined4 *)(puVar8 + -8) = 0;
          *(int *)(puVar8 + -0xc) = iVar2;
          *(undefined1 **)(puVar8 + -0x10) = local_18[0];
          *(uint *)(puVar8 + -0x14) = param_4;
          *(int *)(puVar8 + -0x18) = param_3;
          *(undefined4 *)(puVar8 + -0x1c) = 0x5d29df;
          uVar12 = LCMapStringW(*(LCID *)(puVar8 + -0x18),*(DWORD *)(puVar8 + -0x14),
                                *(LPCWSTR *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
                                *(LPWSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
          local_34[3] = uVar12;
          if (uVar12 != 0) {
            if ((param_4 & 0x400) == 0) {
              puVar9 = (undefined4 *)(puVar8 + -4);
              puVar8 = puVar8 + -4;
              *puVar9 = 0x5d2a34;
              thunk_FUN_0041c387();
              local_18[1] = puVar8;
              local_1c = puVar8;
              if (puVar8 == (undefined1 *)0x0) {
                local_1c = _malloc(uVar12 * 2);
                if (local_1c == (undefined1 *)0x0) goto LAB_005d2ab3;
                local_34[1] = 1;
              }
              *(uint *)(puVar8 + -4) = uVar12;
              *(undefined1 **)(puVar8 + -8) = local_1c;
              *(int *)(puVar8 + -0xc) = iVar2;
              *(undefined1 **)(puVar8 + -0x10) = local_18[0];
              *(uint *)(puVar8 + -0x14) = param_4;
              *(int *)(puVar8 + -0x18) = param_3;
              *(undefined4 *)(puVar8 + -0x1c) = 0x5d2a8e;
              iVar2 = LCMapStringW(*(LCID *)(puVar8 + -0x18),*(DWORD *)(puVar8 + -0x14),
                                   *(LPCWSTR *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
                                   *(LPWSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
              if (iVar2 != 0) {
                *(undefined4 *)(puVar8 + -4) = 0;
                *(undefined4 *)(puVar8 + -8) = 0;
                if (param_8 == 0) {
                  *(undefined4 *)(puVar8 + -0xc) = 0;
                  *(undefined4 *)(puVar8 + -0x10) = 0;
                }
                else {
                  *(int *)(puVar8 + -0xc) = param_8;
                  *(undefined4 *)(puVar8 + -0x10) = param_7;
                }
                *(uint *)(puVar8 + -0x14) = uVar12;
                *(undefined1 **)(puVar8 + -0x18) = local_1c;
                *(undefined4 *)(puVar8 + -0x1c) = 0;
                *(int *)(puVar8 + -0x20) = param_9;
                *(undefined4 *)(puVar8 + -0x24) = 0x5d2ab1;
                uVar12 = WideCharToMultiByte(*(UINT *)(puVar8 + -0x20),*(DWORD *)(puVar8 + -0x1c),
                                             *(LPCWSTR *)(puVar8 + -0x18),*(int *)(puVar8 + -0x14),
                                             *(LPSTR *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
                                             *(LPCSTR *)(puVar8 + -8),*(LPBOOL *)(puVar8 + -4));
              }
            }
            else if ((param_8 != 0) && ((int)uVar12 <= param_8)) {
              *(int *)(puVar8 + -4) = param_8;
              *(undefined4 *)(puVar8 + -8) = param_7;
              *(int *)(puVar8 + -0xc) = iVar2;
              *(undefined1 **)(puVar8 + -0x10) = local_18[0];
              *(uint *)(puVar8 + -0x14) = param_4;
              *(int *)(puVar8 + -0x18) = param_3;
              *(undefined4 *)(puVar8 + -0x1c) = 0x5d2a1a;
              LCMapStringW(*(LCID *)(puVar8 + -0x18),*(DWORD *)(puVar8 + -0x14),
                           *(LPCWSTR *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
                           *(LPWSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
            }
          }
        }
LAB_005d2ab3:
        if (local_34[1] != 0) {
          *(undefined1 **)(puVar8 + -4) = local_1c;
          *(undefined4 *)(puVar8 + -8) = 0x5d2ac0;
          _free(*(void **)(puVar8 + -4));
        }
        if (local_34[0] != 0) {
          *(undefined1 **)(puVar8 + -4) = local_18[0];
          *(undefined4 *)(puVar8 + -8) = 0x5d2ace;
          _free(*(void **)(puVar8 + -4));
          return uVar12;
        }
        return uVar12;
      }
    }
    return 0;
  }
  local_34[4] = 0;
  _Dst = (undefined1 *)0x0;
  bVar1 = false;
  if (param_3 == 0) {
    param_3 = DAT_00724cd8;
  }
  if (param_9 == 0) {
    param_9 = DAT_00724ce8;
  }
  *(int *)(puVar7 + -4) = param_3;
  piVar10 = (int *)(puVar7 + -8);
  *(undefined4 *)(puVar7 + -8) = 0x5d2b00;
  iVar2 = FUN_005d7e3e();
  if (iVar2 == -1) {
    return 0;
  }
  if (iVar2 == param_9) {
    *piVar10 = param_8;
    piVar10[-1] = param_7;
    piVar10[-2] = param_6;
    piVar10[-3] = (int)param_5;
    piVar10[-4] = param_4;
    piVar10[-5] = param_3;
    piVar10[-6] = 0x5d2c1f;
    local_44 = LCMapStringA(piVar10[-5],piVar10[-4],(LPCSTR)piVar10[-3],piVar10[-2],
                            (LPSTR)piVar10[-1],*piVar10);
    piVar11 = piVar10 + 1;
    goto LAB_005d2c21;
  }
  *piVar10 = 0;
  piVar10[-1] = 0;
  piVar10[-2] = (int)&param_6;
  piVar10[-3] = (int)param_5;
  piVar10[-4] = iVar2;
  piVar10[-5] = param_9;
  piVar10[-6] = 0x5d2b2b;
  iVar5 = ___convertcp();
  local_34[4] = iVar5;
  if (iVar5 == 0) {
    return 0;
  }
  *piVar10 = 0;
  piVar10[-1] = 0;
  piVar10[-2] = param_6;
  piVar10[-3] = iVar5;
  piVar10[-4] = param_4;
  piVar10[-5] = param_3;
  piVar10[-6] = 0x5d2b47;
  sVar6 = LCMapStringA(piVar10[-5],piVar10[-4],(LPCSTR)piVar10[-3],piVar10[-2],(LPSTR)piVar10[-1],
                       *piVar10);
  piVar11 = piVar10 + 1;
  local_34[5] = sVar6;
  if (sVar6 != 0) {
    *piVar10 = 0x5d2b62;
    thunk_FUN_0041c387();
    local_18[1] = (undefined1 *)piVar10;
    *(size_t *)((int)piVar10 + -4) = sVar6;
    *(undefined4 *)((int)piVar10 + -8) = 0;
    *(int **)((int)piVar10 + -0xc) = piVar10;
    *(undefined4 *)((int)piVar10 + -0x10) = 0x5d2b72;
    _memset(*(void **)((int)piVar10 + -0xc),*(int *)((int)piVar10 + -8),
            *(size_t *)((int)piVar10 + -4));
    _Dst = (undefined1 *)piVar10;
    piVar11 = piVar10;
    if (piVar10 == (int *)0x0) {
      sRamfffffffc = local_34[5];
      uRamfffffff8 = 0x5d2b97;
      _Dst = _malloc(local_34[5]);
      if (_Dst != (undefined1 *)0x0) {
        sRamfffffffc = local_34[5];
        uRamfffffff8 = 0;
        uRamfffffff0 = 0x5d2ba8;
        puRamfffffff4 = _Dst;
        _memset(_Dst,0,local_34[5]);
        bVar1 = true;
        goto LAB_005d2bb2;
      }
    }
    else {
LAB_005d2bb2:
      *(int *)((int)piVar10 + -4) = local_34[5];
      *(undefined1 **)((int)piVar10 + -8) = _Dst;
      *(int *)((int)piVar10 + -0xc) = param_6;
      *(int *)((int)piVar10 + -0x10) = local_34[4];
      *(uint *)((int)piVar10 + -0x14) = param_4;
      *(int *)((int)piVar10 + -0x18) = param_3;
      *(undefined4 *)((int)piVar10 + -0x1c) = 0x5d2bc8;
      local_34[5] = LCMapStringA(*(LCID *)((int)piVar10 + -0x18),*(DWORD *)((int)piVar10 + -0x14),
                                 *(LPCSTR *)((int)piVar10 + -0x10),*(int *)((int)piVar10 + -0xc),
                                 *(LPSTR *)((int)piVar10 + -8),*(int *)((int)piVar10 + -4));
      if (local_34[5] != 0) {
        *(int *)((int)piVar10 + -4) = param_8;
        *(undefined4 *)((int)piVar10 + -8) = param_7;
        *(int **)((int)piVar10 + -0xc) = local_34 + 5;
        *(undefined1 **)((int)piVar10 + -0x10) = _Dst;
        *(int *)((int)piVar10 + -0x14) = param_9;
        *(int *)((int)piVar10 + -0x18) = iVar2;
        *(undefined4 *)((int)piVar10 + -0x1c) = 0x5d2be9;
        iVar2 = ___convertcp();
        local_44 = (uint)(iVar2 != 0);
        goto LAB_005d2bf9;
      }
    }
    local_44 = 0;
  }
LAB_005d2bf9:
  if (bVar1) {
    *(undefined1 **)((int)piVar11 + -4) = _Dst;
    *(undefined4 *)((int)piVar11 + -8) = 0x5d2c04;
    _free(*(void **)((int)piVar11 + -4));
  }
LAB_005d2c21:
  if (local_34[4] != 0) {
    *(int *)((int)piVar11 + -4) = local_34[4];
    *(undefined4 *)((int)piVar11 + -8) = 0x5d2c2e;
    _free(*(void **)((int)piVar11 + -4));
    return local_44;
  }
  return local_44;
}

