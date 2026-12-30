// FUN_005f7375 at 005f7375

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint __thiscall
FUN_005f7375(int param_1,LPCWSTR param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  char *pcVar1;
  WCHAR WVar2;
  WCHAR *pWVar3;
  undefined4 *puVar4;
  DWORD nBufferLength;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  LPSTR local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  uint local_114;
  WCHAR *local_110;
  WCHAR local_10c [130];
  undefined4 local_8;
  
  local_118 = param_4;
  local_120 = param_5;
  local_8 = DAT_0070374c;
  local_11c = param_6;
  local_110 = param_2;
  local_114 = param_9;
  *(int *)(param_1 + 0x58) = param_7;
  if (param_3 != 0) {
    WideCharToMultiByte(0xfde9,0,param_2,-1,(LPSTR)local_10c,0x104,(LPCSTR)0x0,(LPBOOL)0x0);
    local_110 = local_10c;
  }
  if (param_7 == 0) {
    nBufferLength = GetFullPathNameA((LPCSTR)local_110,0,(LPSTR)0x0,(LPSTR *)0x0);
    local_114 = nBufferLength + 1;
    iVar5 = FUN_00648284(local_114,1);
    *(int *)(param_1 + 0x60) = iVar5;
    if (iVar5 != 0) {
      iVar5 = FUN_00648284(local_114,1);
      *(int *)(param_1 + 0x5c) = iVar5;
      if (iVar5 != 0) {
        GetFullPathNameA((LPCSTR)local_110,nBufferLength,*(LPSTR *)(param_1 + 0x60),&local_124);
        *(undefined1 *)(nBufferLength + *(int *)(param_1 + 0x60)) = 0;
        puVar4 = *(undefined4 **)(param_1 + 0x60);
        puVar7 = *(undefined4 **)(param_1 + 0x5c);
        for (uVar6 = local_114 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar6 = local_114 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        if (local_124 != (LPSTR)0x0) {
          *local_124 = '\0';
        }
        uVar6 = FUN_005f6ebb(*(undefined4 *)(param_1 + 0x5c),0);
        if ((int)uVar6 < 0) {
          FUN_005fb3c6(local_11c,local_120,0x5e3,"failed to open source file: \'%s\'",local_110);
          return uVar6;
        }
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x48);
        goto LAB_005f7578;
      }
    }
  }
  else {
    pWVar3 = local_110;
    do {
      WVar2 = *pWVar3;
      pWVar3 = (WCHAR *)((int)pWVar3 + 1);
    } while ((char)WVar2 != '\0');
    pcVar1 = (char *)((int)pWVar3 + (1 - ((int)local_110 + 1)));
    puVar4 = (undefined4 *)FUN_00648284(pcVar1,1);
    *(undefined4 **)(param_1 + 0x5c) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      pWVar3 = local_110;
      for (uVar6 = (uint)pcVar1 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar4 = *(undefined4 *)pWVar3;
        pWVar3 = pWVar3 + 2;
        puVar4 = puVar4 + 1;
      }
      for (uVar6 = (uint)pcVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)puVar4 = (char)*pWVar3;
        pWVar3 = (WCHAR *)((int)pWVar3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      local_114 = (**(code **)**(undefined4 **)(param_1 + 0x58))
                            (*(undefined4 **)(param_1 + 0x58),param_8,
                             *(undefined4 *)(param_1 + 0x5c),local_114,param_1 + 100,param_1 + 0x68)
      ;
      if ((int)local_114 < 0) {
        FUN_005fb3c6(local_11c,local_120,0x5e3,"failed to open source file: \'%s\'",local_110);
        return local_114;
      }
LAB_005f7578:
      uVar6 = FUN_005faea7(*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
                           *(undefined4 *)(param_1 + 0x5c),1,local_118,local_11c);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      return 0;
    }
  }
  return 0x8007000e;
}

