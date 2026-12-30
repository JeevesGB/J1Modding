// FUN_004fd2c0 at 004fd2c0

void FUN_004fd2c0(int param_1)

{
  byte *pbVar1;
  char cVar2;
  undefined4 in_EAX;
  HANDLE pvVar3;
  DWORD DVar4;
  LPCSTR pCVar5;
  undefined4 uVar6;
  char *_Str;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *unaff_ESI;
  LPCSTR unaff_EDI;
  
  if (param_1 != 0) {
    unaff_ESI[1] = &DAT_006f5fd0;
    unaff_ESI[5] = &PTR_FUN_006ee1bc;
    unaff_ESI[6] = 1;
  }
  *unaff_ESI = &PTR_LAB_006f5e44;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5e40;
  *unaff_ESI = &PTR_LAB_006f5f40;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f5f3c;
  unaff_ESI[3] = in_EAX;
  unaff_ESI[2] = 0xffffffff;
  unaff_ESI[4] = 0;
  switch(in_EAX) {
  case 0:
  case 6:
    pvVar3 = CreateFileA(unaff_EDI,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
    unaff_ESI[2] = pvVar3;
    GetLastError();
    break;
  case 1:
    pvVar3 = CreateFileA(unaff_EDI,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,(HANDLE)0x0);
    unaff_ESI[2] = pvVar3;
    if ((pvVar3 == (HANDLE)0xffffffff) && (DVar4 = GetLastError(), DVar4 == 3)) {
      pCVar5 = unaff_EDI;
      do {
        cVar2 = *pCVar5;
        pCVar5 = pCVar5 + 1;
      } while (cVar2 != '\0');
      uVar6 = FUN_0059af90();
      _Str = (char *)FUN_0059ad80(pCVar5 + (1 - (int)(unaff_EDI + 1)),8,uVar6);
      pCVar5 = unaff_EDI;
      do {
        cVar2 = *pCVar5;
        pCVar5[(int)_Str - (int)unaff_EDI] = cVar2;
        pCVar5 = pCVar5 + 1;
      } while (cVar2 != '\0');
      pcVar7 = _strrchr(_Str,0x2f);
      pcVar8 = _strrchr(_Str,0x5c);
      if (pcVar7 < pcVar8) {
        pcVar7 = pcVar8;
      }
      *pcVar7 = '\0';
      iVar9 = MessageBoxA((HWND)0x0,_Str,"Create directory?",4);
      if (iVar9 == 6) {
        CreateDirectoryA(_Str,(LPSECURITY_ATTRIBUTES)0x0);
        pvVar3 = CreateFileA(unaff_EDI,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,
                             (HANDLE)0x0);
        unaff_ESI[2] = pvVar3;
      }
      FUN_0059ade0();
    }
    break;
  case 2:
    pvVar3 = CreateFileA(unaff_EDI,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,4,0x8000080,(HANDLE)0x0);
    unaff_ESI[2] = pvVar3;
    if (pvVar3 != (HANDLE)0xffffffff) {
      SetFilePointer(pvVar3,0,(PLONG)0x0,2);
    }
  }
  if (unaff_ESI[2] == -1) {
    pbVar1 = (byte *)(*(int *)(unaff_ESI[1] + 4) + 0xb + (int)unaff_ESI);
    *pbVar1 = *pbVar1 | 0x40;
  }
  return;
}

