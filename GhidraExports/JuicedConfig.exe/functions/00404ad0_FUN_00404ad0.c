// FUN_00404ad0 at 00404ad0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00404ad0(HWND param_1,int param_2,uint param_3)

{
  HWND pHVar1;
  LRESULT LVar2;
  int iVar3;
  int *piVar4;
  HKEY pHVar5;
  uint uVar6;
  HKEY pHVar7;
  int iVar8;
  int iVar9;
  UINT UVar10;
  WPARAM WVar11;
  WPARAM WVar12;
  LPARAM LVar13;
  char *pcVar14;
  INT_PTR nResult;
  HKEY local_4b4;
  HKEY local_4b0;
  HKEY local_4ac;
  uint uStack_4a8;
  uint uStack_4a4;
  undefined1 auStack_4a0 [4];
  int iStack_49c;
  HKEY local_498;
  undefined1 local_494 [4];
  int *piStack_490;
  undefined4 uStack_48c;
  uint local_488;
  uint *local_484;
  uint *local_480;
  int local_47c;
  LRESULT aLStack_478 [2];
  LRESULT LStack_470;
  uint uStack_46c;
  LRESULT local_468;
  undefined4 auStack_464 [2];
  char local_45c [1080];
  BYTE aBStack_24 [20];
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0040bb96;
  local_c = ExceptionList;
  LVar13 = 0;
  WVar11 = 0;
  UVar10 = 0x130b;
  local_10 = DAT_0040f104;
  ExceptionList = &local_c;
  pHVar1 = GetDlgItem(param_1,0x3fa);
  LVar2 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
  if (LVar2 != DAT_0040f7e4) {
    DAT_0040f7e4 = LVar2;
    FUN_00401fe0(param_1,(uint)(LVar2 != 0));
  }
  if (param_2 == 0x10) {
switchD_004051b0_caseD_3f3:
    nResult = 0;
LAB_00405466:
    EndDialog(param_1,nResult);
  }
  else {
    if (param_2 == 0x110) {
      FUN_00402710();
      ExceptionList = local_c;
      return 0;
    }
    if (param_2 != 0x111) {
      ExceptionList = local_c;
      return 0;
    }
    if (param_3 >> 0x10 != 0) {
      if (param_3 >> 0x10 != 1) {
        ExceptionList = local_c;
        return 0;
      }
      if ((param_3 & 0xffff) != 0x3e9) {
        if ((param_3 & 0xffff) != 0x3ea) {
          ExceptionList = local_c;
          return 0;
        }
        LVar13 = 0;
        WVar11 = 0;
        UVar10 = 0x147;
        pHVar1 = GetDlgItem(param_1,0x3ea);
        WVar11 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        if (WVar11 != 0xffffffff) {
          LVar13 = 0;
          UVar10 = 0x150;
          pHVar1 = GetDlgItem(param_1,0x3ea);
          DAT_0040f040 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        }
        FUN_004013f0(param_1,0);
        ExceptionList = local_c;
        return 0;
      }
      LVar13 = 0;
      WVar11 = 0;
      UVar10 = 0xf0;
      pHVar1 = GetDlgItem(param_1,0x3eb);
      LVar2 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
      LVar13 = 0;
      WVar11 = 0;
      UVar10 = 0x147;
      if (LVar2 == 1) {
        pHVar1 = GetDlgItem(param_1,0x3e9);
        WVar11 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        if (WVar11 != 0xffffffff) {
          LVar13 = 0;
          WVar12 = 0;
          UVar10 = 0x14b;
          pHVar1 = GetDlgItem(param_1,0x3ea);
          SendMessageA(pHVar1,UVar10,WVar12,LVar13);
          LVar13 = 0;
          UVar10 = 0x150;
          pHVar1 = GetDlgItem(param_1,0x3e9);
          local_4b0 = (HKEY)SendMessageA(pHVar1,UVar10,WVar11,LVar13);
          (**(code **)(*DAT_0040f7d0 + 0x20))(DAT_0040f7d0,local_4b0,&local_488);
          iVar8 = 0x20;
          if (((local_47c == 0x18) || (local_47c == 0x19)) || (local_47c == 0x17)) {
            iVar8 = 0x10;
          }
          if (DAT_0040f0d4 != 0) {
            local_4ac = (HKEY)&DAT_0040f0d4;
            local_4b4 = (HKEY)&DAT_0040f0d8;
            do {
              if ((((uint)local_4ac->unused <= local_488) &&
                  ((uint *)local_4b4->unused <= local_484)) && (iVar3 = FUN_00401080(), iVar3 == 0))
              {
                _sprintf(local_45c,"%dx%d %d-bit",local_4ac->unused,local_4b4->unused,iVar8);
                pcVar14 = local_45c;
                WVar11 = 0;
                UVar10 = 0x143;
                pHVar1 = GetDlgItem(param_1,0x3ea);
                WVar11 = SendMessageA(pHVar1,UVar10,WVar11,(LPARAM)pcVar14);
                uVar6 = (iVar8 != 0x10) - 1 & 0x80000000 | local_4ac->unused << 0xc |
                        local_4b4->unused;
                UVar10 = 0x151;
                pHVar1 = GetDlgItem(param_1,0x3ea);
                SendMessageA(pHVar1,UVar10,WVar11,uVar6);
              }
              pHVar7 = local_4b4 + 2;
              pHVar5 = local_4b4 + 1;
              local_4ac = local_4b4 + 1;
              local_4b4 = pHVar7;
            } while (pHVar5->unused != 0);
          }
        }
      }
      else {
        pHVar1 = GetDlgItem(param_1,0x3e9);
        WVar11 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        if (WVar11 != 0xffffffff) {
          FUN_00404aa0((int)local_494);
          local_484 = (uint *)0x0;
          local_480 = (uint *)0x0;
          local_47c = 0;
          LVar13 = 0;
          UVar10 = 0x150;
          local_4 = 1;
          pHVar1 = GetDlgItem(param_1,0x3e9);
          LVar2 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
          iVar8 = (**(code **)(*DAT_0040f7d0 + 0x18))(DAT_0040f7d0,LVar2,0x16);
          LVar13 = 0;
          WVar11 = 0;
          UVar10 = 0x14b;
          pHVar1 = GetDlgItem(param_1,0x3ea);
          SendMessageA(pHVar1,UVar10,WVar11,LVar13);
          while (iVar8 = iVar8 + -1, -1 < iVar8) {
            (**(code **)(*DAT_0040f7d0 + 0x1c))(DAT_0040f7d0,LVar2,0x16,iVar8,&local_4b4);
            if (((((HKEY)0x27f < local_4b4) && ((HKEY)0x1df < local_4b0)) &&
                (piVar4 = (int *)FUN_00403540(auStack_4a0,&uStack_46c,(uint *)&stack0xfffffb44),
                *piVar4 == iStack_49c)) && (iVar3 = FUN_00401080(), iVar3 == 0)) {
              FUN_00404940(auStack_4a0,&local_484,(uint *)&stack0xfffffb44);
              FUN_00404a00(local_494,(undefined4 *)&stack0xfffffb44);
            }
          }
          iVar8 = (**(code **)(*DAT_0040f7d0 + 0x18))(DAT_0040f7d0,LVar2,0x17);
          for (local_4b4 = (HKEY)(iVar8 + -1); -1 < (int)local_4b4;
              local_4b4 = (HKEY)((int)&local_4b4[-1].unused + 3)) {
            (**(code **)(*DAT_0040f7d0 + 0x1c))(DAT_0040f7d0,LVar2,0x17,local_4b4,&uStack_4a8);
            if ((0x27f < uStack_4a8) && (0x1df < uStack_4a4)) {
              local_4b0 = (HKEY)((uStack_4a8 | 0xfff80000) << 0xc | uStack_4a4);
              piVar4 = (int *)FUN_00403540(local_494,auStack_464,(uint *)&local_4b0);
              if (((int *)*piVar4 == piStack_490) && (iVar8 = FUN_00401080(), iVar8 == 0)) {
                local_4b0 = (HKEY)((uStack_4a8 | 0xfff80000) << 0xc | uStack_4a4);
                FUN_00404940(local_494,aLStack_478,(uint *)&local_4b0);
                local_4b0 = (HKEY)((uStack_4a8 | 0xfff80000) << 0xc | uStack_4a4);
                FUN_00404a00(&local_488,&local_4b0);
              }
            }
          }
          local_4b0 = (HKEY)((int)local_480 - (int)local_484 >> 2);
          FUN_00404360(local_484,local_480,(int)local_4b0);
          for (iVar8 = 0; iVar8 < (int)(-(uint)(local_484 != (uint *)0x0) & (uint)local_4b0);
              iVar8 = iVar8 + 1) {
            uVar6 = local_484[iVar8];
            _sprintf(local_45c,"%dx%d %d-bit",uVar6 >> 0xc & 0xfff,uVar6 & 0xfff,
                     (-(uint)((uVar6 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
            pcVar14 = local_45c;
            WVar11 = 0;
            UVar10 = 0x143;
            pHVar1 = GetDlgItem(param_1,0x3ea);
            WVar11 = SendMessageA(pHVar1,UVar10,WVar11,(LPARAM)pcVar14);
            uVar6 = local_484[iVar8];
            UVar10 = 0x151;
            pHVar1 = GetDlgItem(param_1,0x3ea);
            SendMessageA(pHVar1,UVar10,WVar11,uVar6);
          }
          if (local_484 != (uint *)0x0) {
            _free(local_484);
          }
          local_4 = 0xffffffff;
          FUN_00404610(local_494,aLStack_478,(int *)*piStack_490,piStack_490);
          _free(piStack_490);
          piStack_490 = (int *)0x0;
          uStack_48c = 0;
        }
      }
      LVar13 = 0;
      WVar11 = 0;
      UVar10 = 0x146;
      pHVar1 = GetDlgItem(param_1,0x3ea);
      local_498 = (HKEY)SendMessageA(pHVar1,UVar10,WVar11,LVar13);
      local_4b0 = (HKEY)0x0;
      local_4b4 = (HKEY)0xffffffff;
      local_4ac = (HKEY)0x0;
      if (local_498 != (HKEY)0x0) {
        do {
          LVar13 = 0;
          UVar10 = 0x150;
          pHVar5 = local_4ac;
          pHVar1 = GetDlgItem(param_1,0x3ea);
          uVar6 = SendMessageA(pHVar1,UVar10,(WPARAM)pHVar5,LVar13);
          iVar8 = ((-(uint)((DAT_0040f040 & 0x80000000) != 0) & 0xfffffff0) + 0x20) -
                  ((-(uint)((uVar6 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
          iVar3 = (DAT_0040f040 >> 0xc & 0xfff) - (uVar6 >> 0xc & 0xfff);
          iVar9 = (DAT_0040f040 & 0xfff) - (uVar6 & 0xfff);
          pHVar5 = (HKEY)(iVar9 * iVar9 + iVar3 * iVar3 + iVar8 * iVar8);
          if (pHVar5 < local_4b4) {
            local_4b0 = local_4ac;
            local_4b4 = pHVar5;
          }
          local_4ac = (HKEY)((int)&local_4ac->unused + 1);
        } while (local_4ac < local_498);
      }
      LVar13 = 0;
      UVar10 = 0x14e;
      pHVar5 = local_4b0;
      pHVar1 = GetDlgItem(param_1,0x3ea);
      SendMessageA(pHVar1,UVar10,(WPARAM)pHVar5,LVar13);
      FUN_004013f0(param_1,0);
      ExceptionList = local_c;
      return 0;
    }
    switch(param_3 & 0xffff) {
    case 0x3eb:
      pHVar1 = GetDlgItem(param_1,0x3e9);
      SendMessageA(param_1,0x111,0x103e9,(LPARAM)pHVar1);
      FUN_004013f0(param_1,0);
      break;
    case 0x3f2:
      iVar8 = FUN_00401660(param_1);
      if (iVar8 == 0) {
        ExceptionList = local_c;
        return 0;
      }
      WVar11 = RegCreateKeyExA((HKEY)0x80000001,"Software\\THQ\\Juiced",0,(LPSTR)0x0,0,6,
                               (LPSECURITY_ATTRIBUTES)0x0,&local_4b4,(LPDWORD)0x0);
      if (WVar11 == 0) {
        UVar10 = 0x147;
        WVar12 = WVar11;
        pHVar1 = GetDlgItem(param_1,0x3e9);
        WVar11 = SendMessageA(pHVar1,UVar10,WVar11,WVar12);
        LVar13 = 0;
        UVar10 = 0x150;
        pHVar1 = GetDlgItem(param_1,0x3e9);
        local_468 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        LVar13 = 0;
        WVar11 = 0;
        UVar10 = 0x147;
        pHVar1 = GetDlgItem(param_1,0x3ea);
        WVar11 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        LVar13 = 0;
        UVar10 = 0x150;
        pHVar1 = GetDlgItem(param_1,0x3ea);
        uVar6 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        local_498 = (HKEY)(uVar6 >> 0xc & 0xfff);
        local_4b0 = (HKEY)(uVar6 & 0xfff);
        local_4ac = (HKEY)((-(uint)((uVar6 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
        RegSetValueExA(local_4b4,"RezWidth",0,4,(BYTE *)&local_498,4);
        RegSetValueExA(local_4b4,"RezHeight",0,4,(BYTE *)&local_4b0,4);
        RegSetValueExA(local_4b4,"RezDepth",0,4,(BYTE *)&local_4ac,4);
        (**(code **)(*DAT_0040f7d0 + 0x14))(DAT_0040f7d0,local_468,0,local_45c);
        RegSetValueExA(local_4b4,"Adapter",0,3,aBStack_24,0x10);
        LVar13 = 0;
        WVar11 = 0;
        UVar10 = 0xf0;
        pHVar1 = GetDlgItem(param_1,0x3eb);
        LVar2 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        LVar13 = 0;
        WVar11 = 0;
        UVar10 = 0x147;
        uStack_46c = (uint)(LVar2 == 1);
        pHVar1 = GetDlgItem(param_1,0x3f4);
        WVar11 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        LVar13 = 0;
        UVar10 = 0x150;
        pHVar1 = GetDlgItem(param_1,0x3f4);
        LStack_470 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        RegSetValueExA(local_4b4,"Windowed",0,4,(BYTE *)&uStack_46c,4);
        RegSetValueExA(local_4b4,"Antialiasing",0,4,(BYTE *)&LStack_470,4);
        LVar13 = 0;
        WVar11 = 0;
        UVar10 = 0x147;
        pHVar1 = GetDlgItem(param_1,0x3f6);
        WVar11 = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        LVar13 = 0;
        UVar10 = 0x150;
        pHVar1 = GetDlgItem(param_1,0x3f6);
        aLStack_478[0] = SendMessageA(pHVar1,UVar10,WVar11,LVar13);
        RegSetValueExA(local_4b4,"Shaders",0,4,(BYTE *)aLStack_478,4);
        FUN_00401950(param_1);
        RegSetValueExA(local_4b4,"audioflags",0,4,(BYTE *)&DAT_0040f058,4);
        RegSetValueExA(local_4b4,"widescreen",0,4,(BYTE *)&DAT_0040f7f0,4);
        RegSetValueExA(local_4b4,"MultiTurn",0,4,(BYTE *)&DAT_0040f7f4,4);
        RegSetValueExA(local_4b4,"threading",0,4,&DAT_0040f7cc,4);
        RegCloseKey(local_4b4);
      }
      nResult = 1;
      goto LAB_00405466;
    case 0x3f3:
      goto switchD_004051b0_caseD_3f3;
    case 0x3f9:
      FUN_00402710();
      break;
    case 0x3fc:
      FUN_00401950(param_1);
      FUN_004025d0(param_1);
    }
  }
  ExceptionList = local_c;
  return 0;
}

