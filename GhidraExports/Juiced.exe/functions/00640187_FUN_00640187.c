// FUN_00640187 at 00640187

int FUN_00640187(void)

{
  LSTATUS LVar1;
  int iVar2;
  _union_530 local_38 [8];
  ushort local_18;
  int local_14;
  DWORD local_10 [2];
  HKEY local_8;
  
  LVar1 = RegOpenKeyA((HKEY)0x80000002,"Software\\Microsoft\\Direct3D",&local_8);
  if (LVar1 == 0) {
    local_10[1] = 4;
    LVar1 = RegQueryValueExA(local_8,"DisableMMX",(LPDWORD)0x0,local_10,(LPBYTE)&local_14,
                             local_10 + 1);
    if (((LVar1 == 0) && (local_10[0] == 4)) && (local_14 != 0)) {
      RegCloseKey(local_8);
      DAT_0070a5b0 = 0;
      return 0;
    }
    RegCloseKey(local_8);
  }
  if (DAT_0070a5b0 < 0) {
    DAT_0070a5b0 = 0;
    GetSystemInfo((LPSYSTEM_INFO)&local_38[0].s);
    if (((local_38[0].s.wProcessorArchitecture == 0) && (4 < local_18)) &&
       (iVar2 = FUN_0064015f(), iVar2 != 0)) {
      DAT_0070a5b0 = 1;
    }
  }
  return DAT_0070a5b0;
}

