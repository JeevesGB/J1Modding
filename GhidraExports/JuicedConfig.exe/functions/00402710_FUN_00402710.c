// FUN_00402710 at 00402710

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402710(void)

{
  byte bVar1;
  HWND pHVar2;
  undefined4 uVar3;
  LRESULT LVar4;
  int iVar5;
  LSTATUS LVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  HWND unaff_EBX;
  code *pcVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  int unaff_retaddr;
  undefined1 *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  UINT UVar16;
  WPARAM WVar17;
  LPARAM LVar18;
  undefined4 uVar19;
  HKEY pHStack_4ac;
  uint uStack_4a8;
  uint uStack_4a4;
  uint uStack_4a0;
  undefined4 uStack_49c;
  int iStack_498;
  uint uStack_494;
  uint uStack_490;
  uint uStack_48c;
  undefined4 uStack_488;
  int iStack_484;
  undefined4 uStack_480;
  uint uStack_47c;
  uint uStack_478;
  uint uStack_474;
  int aiStack_470 [3];
  undefined1 auStack_464 [16];
  undefined1 auStack_454 [512];
  undefined1 auStack_254 [564];
  int iStack_20;
  int aiStack_1c [6];
  undefined4 local_4;
  
  local_4 = DAT_0040f104;
  FUN_00401260();
  uStack_4a4 = (**(code **)(*DAT_0040f7d0 + 0x10))(DAT_0040f7d0);
  LVar18 = 0;
  WVar17 = 0;
  UVar16 = 0x14b;
  pHVar2 = GetDlgItem(unaff_EBX,0x3e9);
  pcVar8 = SendMessageA_exref;
  SendMessageA(pHVar2,UVar16,WVar17,LVar18);
  uVar10 = 0;
  if (uStack_4a4 != 0) {
    do {
      (**(code **)(*DAT_0040f7d0 + 0x14))(DAT_0040f7d0,uVar10,0,auStack_454);
      puVar13 = auStack_254;
      WVar17 = 0;
      UVar16 = 0x143;
      pHVar2 = GetDlgItem(unaff_EBX,0x3e9);
      WVar17 = SendMessageA(pHVar2,UVar16,WVar17,(LPARAM)puVar13);
      UVar16 = 0x151;
      uVar7 = uVar10;
      pHVar2 = GetDlgItem(unaff_EBX,0x3e9);
      SendMessageA(pHVar2,UVar16,WVar17,uVar7);
      uVar10 = uVar10 + 1;
    } while (uVar10 < uStack_4a4);
  }
  LVar18 = 0;
  WVar17 = 0;
  UVar16 = 0x14e;
  pHVar2 = GetDlgItem(unaff_EBX,0x3e9);
  SendMessageA(pHVar2,UVar16,WVar17,LVar18);
  uVar3 = FUN_00401120(unaff_EBX);
  if ((char)uVar3 != '\0') {
    _DAT_0040fdfc = 1;
    unaff_retaddr = 1;
  }
  uVar3 = 1;
  LVar18 = 0;
  WVar17 = 0;
  UVar16 = 0x147;
  pHVar2 = GetDlgItem(unaff_EBX,0x3e9);
  LVar4 = SendMessageA(pHVar2,UVar16,WVar17,LVar18);
  iVar5 = FUN_00401000(DAT_0040f7d0,LVar4,uVar3);
  _DAT_0040f7ec = iVar5 - 1;
  if (3 < _DAT_0040f7ec) {
    _DAT_0040f7ec = 0;
  }
  FUN_00401a80(unaff_EBX,_DAT_0040f7ec);
  uStack_4a0 = RegCreateKeyExA((HKEY)0x80000001,"Software\\THQ\\Juiced",0,(LPSTR)0x0,0,1,
                               (LPSECURITY_ATTRIBUTES)0x0,&pHStack_4ac,(LPDWORD)0x0);
  uVar3 = 1;
  LVar18 = 0;
  WVar17 = 0;
  UVar16 = 0x147;
  uStack_494 = 800;
  uStack_48c = 600;
  iStack_498 = 0x20;
  iStack_484 = 0;
  uStack_480 = 0;
  pHVar2 = GetDlgItem(unaff_EBX,0x3e9);
  LVar4 = SendMessageA(pHVar2,UVar16,WVar17,LVar18);
  iVar5 = FUN_00401000(DAT_0040f7d0,LVar4,uVar3);
  uStack_4a8 = iVar5 - 1;
  if (3 < uStack_4a8) {
    uStack_4a8 = 3;
  }
  uVar10 = uStack_4a8;
  _DAT_0040f7ec = uStack_4a8;
  FUN_004010a0("g_iShaders %x\n");
  if (uStack_4a0 != 0) goto LAB_00402c6e;
  if (unaff_retaddr == 0) {
    RegQueryValueExA(pHStack_4ac,"RezWidth",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_494,
                     (LPDWORD)&stack0xfffffb50);
    RegQueryValueExA(pHStack_4ac,"RezHeight",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_48c,
                     (LPDWORD)&stack0xfffffb50);
    RegQueryValueExA(pHStack_4ac,"RezDepth",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&iStack_498,
                     (LPDWORD)&stack0xfffffb50);
    RegQueryValueExA(pHStack_4ac,"Antialiasing",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_480,
                     (LPDWORD)&stack0xfffffb50);
    uStack_478 = 0;
    LVar6 = RegQueryValueExA(pHStack_4ac,"Shaders",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_478,
                             (LPDWORD)&stack0xfffffb50);
    if (LVar6 == 0) {
      uStack_4a8 = uStack_478;
      uVar10 = uStack_478;
    }
    LVar18 = 0;
    WVar17 = 0;
    UVar16 = 0x146;
    pHVar2 = GetDlgItem(unaff_EBX,0x3f6);
    uVar7 = SendMessageA(pHVar2,UVar16,WVar17,LVar18);
    if (uVar7 < uVar10) {
      uVar10 = uVar7;
      uStack_4a8 = uVar7;
    }
    LVar18 = 0;
    UVar16 = 0x14e;
    uVar7 = uVar10;
    pHVar2 = GetDlgItem(unaff_EBX,0x3f6);
    SendMessageA(pHVar2,UVar16,uVar7,LVar18);
    RegQueryValueExA(pHStack_4ac,"Windowed",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&iStack_484,
                     (LPDWORD)&stack0xfffffb50);
    RegQueryValueExA(pHStack_4ac,"Adapter",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)aiStack_470,
                     (LPDWORD)&stack0xfffffb50);
    LVar18 = 0;
    WVar17 = 0;
    UVar16 = 0x146;
    pHVar2 = GetDlgItem(unaff_EBX,0x3e9);
    uStack_474 = SendMessageA(pHVar2,UVar16,WVar17,LVar18);
    uStack_47c = 0;
    uStack_4a4 = 0;
    if (uStack_474 != 0) {
      do {
        uVar19 = 0;
        uVar3 = 0x150;
        uVar10 = uStack_4a4;
        pHVar2 = GetDlgItem(unaff_EBX,0x3e9);
        uVar3 = (*pcVar8)(pHVar2,uVar3,uVar10,uVar19);
        (**(code **)(*DAT_0040f7d0 + 0x14))(DAT_0040f7d0,uVar3,0,auStack_464);
        iVar5 = 4;
        bVar12 = true;
        piVar9 = aiStack_1c;
        piVar11 = aiStack_470;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar12 = *piVar9 == *piVar11;
          piVar9 = piVar9 + 1;
          piVar11 = piVar11 + 1;
        } while (bVar12);
        if (bVar12) {
          uStack_47c = uStack_4a4;
        }
        uStack_4a4 = uStack_4a4 + 1;
        pcVar8 = SendMessageA_exref;
        uVar10 = uStack_4a8;
      } while (uStack_4a4 < uStack_474);
    }
    uVar19 = 0;
    uVar3 = 0x14e;
    uVar7 = uStack_47c;
    pHVar2 = GetDlgItem(unaff_EBX,0x3e9);
    (*pcVar8)(pHVar2,uVar3,uVar7,uVar19);
    DAT_0040f7e8 = uStack_480;
    _DAT_0040f7ec = uVar10;
    FUN_004010a0("g_iShaders %x\n");
    uStack_490 = 0;
    LVar6 = RegQueryValueExA(pHStack_4ac,"audioflags",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_490,
                             (LPDWORD)&stack0xfffffb50);
    if (LVar6 == 0) {
      DAT_0040f058 = uStack_490;
    }
    uStack_49c = 0;
    LVar6 = RegQueryValueExA(pHStack_4ac,"widescreen",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_49c,
                             (LPDWORD)&stack0xfffffb50);
    if (LVar6 == 0) {
      DAT_0040f7f0 = uStack_49c;
    }
    DAT_0040f054 = ~DAT_0040f058 & 1;
    DAT_0040f048 = ~(DAT_0040f058 >> 3) & 1;
    DAT_0040f044 = ~(DAT_0040f058 >> 4) & 1;
    DAT_0040f04c = DAT_0040f058 & 2;
    DAT_0040f050 = ~(DAT_0040f058 >> 5) & 1;
    bVar1 = FUN_004059d0();
    DAT_0040f050 = CONCAT31(extraout_var,bVar1);
    uStack_488 = 0;
    LVar6 = RegQueryValueExA(pHStack_4ac,"MultiTurn",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_488,
                             (LPDWORD)&stack0xfffffb50);
    if (LVar6 == 0) {
      DAT_0040f7f4 = uStack_488;
    }
    uStack_4a0 = 0;
    LVar6 = RegQueryValueExA(pHStack_4ac,"threading",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_4a0,
                             (LPDWORD)&stack0xfffffb50);
    if (LVar6 != 0) goto LAB_00402c02;
    _DAT_0040f7cc = -(uint)(DAT_0040f7c8 != 0) & uStack_4a0;
  }
  else {
LAB_00402c02:
    DAT_0040f7e8 = 0;
    DAT_0040f044 = 1;
    DAT_0040f048 = 1;
    DAT_0040f04c = 1;
    bVar1 = FUN_004059d0();
    DAT_0040f050 = CONCAT31(extraout_var_00,bVar1);
    bVar12 = FUN_004010d0();
    DAT_0040f7c8 = CONCAT31(extraout_var_01,bVar12);
    DAT_0040f054 = 1;
    DAT_0040f058 = 2;
    DAT_0040f7f0 = 0;
    DAT_0040f7f4 = 0;
    _DAT_0040f7cc = DAT_0040f7c8;
  }
  FUN_004025d0(unaff_EBX);
  RegCloseKey(pHStack_4ac);
LAB_00402c6e:
  uVar19 = 0;
  DAT_0040f040 = (iStack_498 != 0x10) - 1 & 0x80000000 | uStack_494 << 0xc | uStack_48c;
  uVar10 = (uint)(iStack_484 != 0);
  uVar3 = 0xf1;
  pHVar2 = GetDlgItem(unaff_EBX,0x3eb);
  (*pcVar8)(pHVar2,uVar3,uVar10,uVar19);
  GetDlgItem(unaff_EBX,0x3e9);
  (*pcVar8)();
  FUN_004013f0(unaff_EBX,iStack_20);
  if (DAT_0040fdf8 == 0) {
    uStack_48c = 0;
    uStack_488 = 0;
    iStack_484 = 0;
    uStack_480 = 0;
    uStack_47c = 0;
    uVar15 = 0;
    uVar19 = 0;
    uVar3 = 0x1309;
    DAT_0040fdf8 = 1;
    uStack_478 = 0;
    uStack_490 = 1;
    pHVar2 = GetDlgItem(unaff_EBX,0x3fa);
    (*pcVar8)(pHVar2,uVar3,uVar19,uVar15);
    if (DAT_0040f7d8 == 2) {
      UVar16 = 0x76;
    }
    else if (DAT_0040f7d8 == 3) {
      UVar16 = 0x75;
    }
    else {
      UVar16 = DAT_0040f7d8 + 0x73;
    }
    if (DAT_0040f7c4 == (HINSTANCE)0x0) {
      uStack_494 = 0;
    }
    else {
      iVar5 = LoadStringA(DAT_0040f7c4,UVar16,&DAT_0040fbf8,0x200);
      uStack_494 = -(uint)(iVar5 != 0) & 0x40fbf8;
    }
    puVar14 = &uStack_4a0;
    uVar19 = 0;
    uVar3 = 0x1307;
    pHVar2 = GetDlgItem(unaff_EBX,0x3fa);
    (*pcVar8)(pHVar2,uVar3,uVar19,puVar14);
    if (DAT_0040f7d8 == 2) {
      UVar16 = 0x71;
    }
    else if (DAT_0040f7d8 == 3) {
      UVar16 = 0x70;
    }
    else {
      UVar16 = DAT_0040f7d8 + 0x6e;
    }
    if (DAT_0040f7c4 == (HINSTANCE)0x0) {
      uStack_4a4 = 0;
    }
    else {
      iVar5 = LoadStringA(DAT_0040f7c4,UVar16,&DAT_0040fbf8,0x200);
      uStack_4a4 = -(uint)(iVar5 != 0) & 0x40fbf8;
    }
    puVar13 = &stack0xfffffb50;
    uVar19 = 0;
    uVar3 = 0x1307;
    pHVar2 = GetDlgItem(unaff_EBX,0x3fa);
    (*pcVar8)(pHVar2,uVar3,uVar19,puVar13);
    uVar15 = 0;
    uVar19 = 0;
    uVar3 = 0x130c;
    pHVar2 = GetDlgItem(unaff_EBX,0x3fa);
    (*pcVar8)(pHVar2,uVar3,uVar19,uVar15);
  }
  FUN_004025d0(unaff_EBX);
  FUN_00401da0(unaff_EBX);
  return;
}

