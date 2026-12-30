// FUN_005e2548 at 005e2548

undefined4 __fastcall FUN_005e2548(undefined4 *param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 *local_8;
  
  iVar1 = param_1[4];
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      if (param_1[7] != 0) {
        local_8 = param_1;
        BVar2 = WriteFile((HANDLE)*param_1,(LPCVOID)param_1[6],param_1[7],(LPDWORD)&local_8,
                          (LPOVERLAPPED)0x0);
        if (BVar2 == 0) {
          return 0x80004005;
        }
        param_1[8] = param_1[8] + param_1[7];
        param_1[7] = 0;
      }
    }
    else if (iVar1 != 2) {
      return 0x80004005;
    }
  }
  return 0;
}

