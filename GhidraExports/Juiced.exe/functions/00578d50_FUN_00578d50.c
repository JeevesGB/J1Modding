// FUN_00578d50 at 00578d50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00578d50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_198;
  WSADATA local_194;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  *param_1 = 0;
  local_198 = _malloc(0xbf4);
  if (local_198 != (undefined4 *)0x0) {
    puVar3 = local_198;
    for (iVar2 = 0x2fd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *(undefined1 *)local_198 = 0;
    local_198[0x10d] = 0;
    local_198[0x40] = 1;
    local_198[0x41] = 0;
    local_198[0x42] = 0;
    local_198[0x43] = 0;
    local_198[0x122] = param_2;
    local_198[0x123] = param_3;
    *(undefined2 *)((int)local_198 + 0x4aa) = 0;
    iVar2 = FUN_00575ba0();
    if (iVar2 != 0) {
      local_198[0x10f] = 0;
      local_198[0x70] = 0;
      local_198[0x71] = 0;
      local_198[0x72] = 0;
      local_198[0x73] = 0;
      local_198[0x74] = 0;
      local_198[0x75] = 0;
      local_198[0x76] = 0;
      local_198[0x77] = 0;
      local_198[0x78] = 0;
      local_198[0x79] = 0;
      local_198[0x7a] = 0;
      local_198[0x7b] = 0;
      local_198[0x11f] = 0;
      iVar2 = FUN_00579030(&local_198);
      if (iVar2 == 0) {
        WSAStartup(0x101,&local_194);
        DVar1 = GetTickCount();
        FUN_005c9ebf(DVar1);
        iVar2 = FUN_005763b0();
        if (iVar2 != 0) {
          FUN_00578f80(&local_198);
          return iVar2;
        }
        iVar2 = FUN_00576ca0();
        if (iVar2 == 0) {
          *param_1 = local_198;
          return 0;
        }
      }
      FUN_00578f80(&local_198);
      return iVar2;
    }
    _free(local_198);
  }
  return 1;
}

