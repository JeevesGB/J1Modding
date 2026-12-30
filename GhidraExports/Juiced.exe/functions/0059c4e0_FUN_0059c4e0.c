// FUN_0059c4e0 at 0059c4e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0059c4e0(int *param_1)

{
  int *piVar1;
  LSTATUS LVar2;
  HMONITOR hMonitor;
  BOOL BVar3;
  LPCWSTR lpText;
  HWND hWnd;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  code *pcVar10;
  _STARTUPINFOA *p_Var11;
  bool bVar12;
  undefined4 ***pppuStack_aec;
  undefined4 **ppuStack_ae8;
  undefined4 **ppuStack_ae4;
  char *pcStack_ae0;
  undefined4 uStack_adc;
  undefined4 uStack_ad8;
  undefined4 *puStack_ad4;
  char ***pppcStack_ad0;
  undefined4 **ppuStack_acc;
  char *pcStack_ac8;
  undefined4 uStack_ac4;
  undefined4 uStack_ac0;
  char **ppcStack_abc;
  undefined4 **ppuStack_ab8;
  undefined4 **ppuStack_ab4;
  char *pcStack_ab0;
  undefined4 uStack_aac;
  undefined4 uStack_aa8;
  undefined4 *puStack_aa4;
  undefined4 **ppuStack_aa0;
  undefined4 **ppuStack_a9c;
  char *pcStack_a98;
  undefined4 uStack_a94;
  undefined4 uStack_a90;
  undefined4 *puStack_a8c;
  undefined4 **ppuStack_a88;
  undefined4 **ppuStack_a84;
  char *pcStack_a80;
  undefined4 uStack_a7c;
  undefined4 uStack_a78;
  undefined4 *puStack_a74;
  undefined4 **ppuStack_a70;
  undefined1 *puStack_a6c;
  char *pcStack_a68;
  undefined4 uStack_a64;
  undefined4 uStack_a60;
  undefined4 *puStack_a5c;
  undefined4 **ppuStack_a58;
  undefined1 *puStack_a54;
  char *pcStack_a50;
  undefined4 uStack_a4c;
  undefined4 uStack_a48;
  undefined4 *puStack_a44;
  undefined1 *puStack_a40;
  undefined1 *puStack_a3c;
  char *pcStack_a38;
  undefined4 uStack_a34;
  wchar_t *lpCaption;
  UINT uType;
  HKEY pHStack_9f8;
  HKEY local_9f4;
  DWORD local_9f0;
  int iStack_9ec;
  int local_9e8;
  DWORD local_9e0;
  uint uStack_9dc;
  undefined4 uStack_9d4;
  _PROCESS_INFORMATION _Stack_9cc;
  tagMONITORINFO tStack_9bc;
  _STARTUPINFOA local_994;
  CHAR local_950 [256];
  CHAR aCStack_850 [2104];
  int aiStack_18 [5];
  undefined4 local_4;
  
  uVar7 = 0;
  local_4 = DAT_0070374c;
  if (DAT_0075e77c != 0) {
    return 0;
  }
  FUN_0059c000();
  local_9e8 = 0;
  piVar1 = (int *)Direct3DCreate9();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  do {
    uVar7 = uVar7 + 1;
    local_9f0 = uVar7;
    if (uVar7 == 3) {
      (**(code **)(*piVar1 + 8))();
      return 0;
    }
    uVar6 = 0;
    LVar2 = RegCreateKeyExA((HKEY)0x80000001,local_950,0,(LPSTR)0x0,0,1,(LPSECURITY_ATTRIBUTES)0x0,
                            &local_9f4,(LPDWORD)0x0);
    pcVar10 = RegQueryValueExA_exref;
    if (LVar2 == 0) {
      local_9e0 = 0x10;
      RegQueryValueExA(local_9f4,"Adapter",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&DAT_0075caa8,
                       &local_9e0);
      uStack_9dc = (**(code **)(*piVar1 + 0x10))();
      iStack_9ec = 0;
      if (uStack_9dc != 0) {
        do {
          (**(code **)(*piVar1 + 0x14))();
          iVar5 = 4;
          bVar12 = true;
          piVar8 = aiStack_18;
          piVar9 = &DAT_0075caa8;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar12 = *piVar8 == *piVar9;
            piVar8 = piVar8 + 1;
            piVar9 = piVar9 + 1;
          } while (bVar12);
          if (bVar12) {
            iStack_9ec = 1;
            hMonitor = (HMONITOR)(**(code **)(*piVar1 + 0x3c))();
            tStack_9bc.cbSize = 0x28;
            BVar3 = GetMonitorInfoA(hMonitor,&tStack_9bc);
            if (BVar3 != 0) {
              _DAT_0075ca98 = tStack_9bc.rcWork.left;
              _DAT_0075ca9c = tStack_9bc.rcWork.top;
              DAT_0075caa0 = tStack_9bc.rcWork.right;
              DAT_0075caa4 = tStack_9bc.rcWork.bottom;
              DAT_0075e764 = 1;
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uStack_9dc);
        uVar7 = local_9f0;
        pcVar10 = RegQueryValueExA_exref;
        if (iStack_9ec != 0) {
          local_9e8 = 1;
        }
      }
      RegCloseKey(local_9f4);
      if (local_9e8 != 0) {
        (**(code **)(*piVar1 + 8))();
        uStack_a34 = 0x59c790;
        RegCreateKeyExA((HKEY)0x80000001,(LPCSTR)&local_994.hStdError,0,(LPSTR)0x0,0,1,
                        (LPSECURITY_ATTRIBUTES)0x0,&pHStack_9f8,(LPDWORD)0x0);
        puStack_a3c = &stack0xfffff604;
        (*pcVar10)();
        puStack_a54 = &stack0xfffff5ec;
        uStack_a34 = 0;
        pcStack_a38 = "RezHeight";
        puStack_a40 = (undefined1 *)0x59c7d1;
        (*pcVar10)();
        puStack_a40 = &stack0xfffff5d4;
        puStack_a44 = &DAT_0071d5b8;
        uStack_a48 = 0;
        uStack_a4c = 0;
        pcStack_a50 = "RezDepth";
        ppuStack_a58 = (undefined4 **)0x59c7ef;
        (*pcVar10)();
        ppuStack_a58 = &puStack_a44;
        puStack_a5c = &DAT_0071d5c0;
        uStack_a60 = 0;
        uStack_a64 = 0;
        pcStack_a68 = "Antialiasing";
        puStack_a6c = puStack_a40;
        puStack_a44 = (undefined4 *)0x4;
        ppuStack_a70 = (undefined4 **)0x59c80d;
        (*pcVar10)();
        ppuStack_a70 = &puStack_a5c;
        puStack_a74 = &DAT_0071d5cc;
        uStack_a78 = 0;
        uStack_a7c = 0;
        pcStack_a80 = "Shaders";
        ppuStack_a84 = ppuStack_a58;
        puStack_a5c = (undefined4 *)0x4;
        ppuStack_a88 = (undefined4 **)0x59c82b;
        (*pcVar10)();
        ppuStack_a88 = &puStack_a74;
        puStack_a8c = &DAT_0071d5bc;
        uStack_a90 = 0;
        uStack_a94 = 0;
        pcStack_a98 = "Windowed";
        ppuStack_a9c = ppuStack_a70;
        puStack_a74 = (undefined4 *)0x4;
        ppuStack_aa0 = (undefined4 **)0x59c849;
        (*pcVar10)();
        ppuStack_aa0 = &puStack_a8c;
        puStack_aa4 = &DAT_0071d5d0;
        puStack_a8c = (undefined4 *)0x4;
        uStack_aa8 = 0;
        uStack_aac = 0;
        pcStack_ab0 = "language";
        ppuStack_ab4 = ppuStack_a88;
        ppuStack_ab8 = (undefined4 **)0x59c867;
        iVar5 = (*pcVar10)();
        if (iVar5 != 0) {
          DAT_0071d5d0 = 0xffffffff;
        }
        ppuStack_ab8 = &puStack_aa4;
        ppcStack_abc = &pcStack_a80;
        uStack_ac0 = 0;
        uStack_ac4 = 0;
        pcStack_ac8 = "audioflags";
        ppuStack_acc = ppuStack_aa0;
        puStack_aa4 = (undefined4 *)0x4;
        pppcStack_ad0 = (char ***)0x59c893;
        iVar5 = (*pcVar10)();
        if (iVar5 == 0) {
          DAT_0071d5c8 = pcStack_a98;
        }
        pppcStack_ad0 = &ppcStack_abc;
        puStack_ad4 = &uStack_aa8;
        uStack_ad8 = 0;
        uStack_adc = 0;
        pcStack_ae0 = "widescreen";
        ppuStack_ae4 = ppuStack_ab8;
        ppuStack_ae8 = (undefined4 **)0x59c8ba;
        iVar5 = (*pcVar10)();
        if (iVar5 == 0) {
          DAT_0075e0dc = uStack_ac0;
        }
        ppuStack_ae8 = &puStack_ad4;
        pppuStack_aec = &ppuStack_ab4;
        iVar5 = (*pcVar10)(pppcStack_ad0,"MultiTurn",0,0);
        if (iVar5 == 0) {
          DAT_0075e76c = ppuStack_acc;
        }
        iVar5 = (*pcVar10)(ppuStack_ae8,"threading",0,0,&uStack_ac4,&pppuStack_aec);
        if (iVar5 == 0) {
          DAT_0071d5ac = uStack_9d4;
        }
        RegCloseKey(pHStack_9f8);
        DAT_0075e778 = 1;
        iVar5 = FUN_0059bd80();
        if ((iVar5 != 0) && (hWnd = (HWND)FUN_0059bf10(), hWnd != (HWND)0x0)) {
          puVar4 = (undefined4 *)FUN_0059af90();
          bVar12 = DAT_0075e73c != 0;
          if (bVar12) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar5 = (**(code **)(*(int *)*puVar4 + 4))();
          if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar12) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar5 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_0059c2c0();
          }
          *param_1 = iVar5;
          if ((*(byte *)(iVar5 + *(int *)(*(int *)(iVar5 + 4) + 4) + 0xb) & 0x40) == 0) {
            ShowWindow(hWnd,1);
            UpdateWindow(hWnd);
            return 1;
          }
          FUN_00401580();
          *param_1 = 0;
        }
        return 0;
      }
    }
    if (uVar7 < 2) {
      p_Var11 = &local_994;
      for (iVar5 = 0x11; iVar5 != 0; iVar5 = iVar5 + -1) {
        p_Var11->cb = 0;
        p_Var11 = (_STARTUPINFOA *)&p_Var11->lpReserved;
      }
      local_994.cb = 0x44;
      FUN_0059c000();
      uStack_a34 = 0x59c6ee;
      BVar3 = CreateProcessA(aCStack_850,"",(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,
                             8,(LPVOID)0x0,(LPCSTR)0x0,&local_994,&_Stack_9cc);
      if (BVar3 == 0) {
        uType = 0;
        lpCaption = L"Error";
        lpText = (LPCWSTR)FUN_0059ba20();
        MessageBoxW((HWND)0x0,lpText,lpCaption,uType);
      }
      else {
        local_9f0 = 0x103;
        do {
          GetExitCodeProcess(_Stack_9cc.hProcess,&local_9f0);
          Sleep(1000);
        } while (local_9f0 == 0x103);
        CloseHandle(_Stack_9cc.hProcess);
        CloseHandle(_Stack_9cc.hThread);
      }
    }
  } while( true );
}

