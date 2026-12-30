// FUN_00401120 at 00401120

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __cdecl FUN_00401120(HWND param_1)

{
  LSTATUS LVar1;
  HWND pHVar2;
  LRESULT LVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  UINT UVar8;
  WPARAM WVar9;
  WPARAM wParam;
  LPARAM LVar10;
  HKEY local_46c;
  LRESULT local_468;
  DWORD local_464;
  int local_460 [4];
  undefined1 local_450 [1080];
  int aiStack_18 [5];
  undefined4 local_4;
  
  local_4 = DAT_0040f104;
  LVar1 = RegCreateKeyExA((HKEY)0x80000001,"Software\\THQ\\Juiced",0,(LPSTR)0x0,0,1,
                          (LPSECURITY_ATTRIBUTES)0x0,&local_46c,(LPDWORD)0x0);
  if (LVar1 != 0) {
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  local_464 = 0x10;
  RegQueryValueExA(local_46c,"Adapter",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)local_460,&local_464);
  RegCloseKey(local_46c);
  LVar10 = 0;
  WVar9 = 0;
  UVar8 = 0x146;
  pHVar2 = GetDlgItem(param_1,0x3e9);
  local_468 = SendMessageA(pHVar2,UVar8,WVar9,LVar10);
  WVar9 = 0;
  if (0 < local_468) {
    do {
      LVar10 = 0;
      UVar8 = 0x150;
      wParam = WVar9;
      pHVar2 = GetDlgItem(param_1,0x3e9);
      LVar3 = SendMessageA(pHVar2,UVar8,wParam,LVar10);
      (**(code **)(*DAT_0040f7d0 + 0x14))(DAT_0040f7d0,LVar3,0,local_450);
      iVar4 = 4;
      bVar7 = true;
      piVar5 = aiStack_18;
      piVar6 = local_460;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar7 = *piVar5 == *piVar6;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        return 0;
      }
      WVar9 = WVar9 + 1;
    } while ((int)WVar9 < local_468);
  }
  return CONCAT31((int3)((uint)local_468 >> 8),1);
}

