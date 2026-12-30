// FUN_005a0d70 at 005a0d70

void __fastcall FUN_005a0d70(undefined4 *param_1)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  
  *param_1 = &PTR_FUN_006fc970;
  param_1[6] = param_1[5];
  DAT_0075e7a0 = 0;
  if (param_1[5] != 0) {
    if (DAT_0075e80c == (undefined4 *)0x0) {
      puVar1 = LocalAlloc(0,4);
      if (puVar1 == (undefined4 *)0x0) {
        DAT_0075e80c = (undefined4 *)0x0;
      }
      else {
        pvVar2 = HeapCreate(0,0,0);
        *puVar1 = pvVar2;
        DAT_0075e80c = puVar1;
      }
    }
    HeapFree((HANDLE)*DAT_0075e80c,0,*(LPVOID *)(param_1[5] + -4));
  }
  if (param_1[8] != 0) {
    *(undefined4 *)(param_1[8] + 0x24) = param_1[9];
  }
  if (param_1[9] != 0) {
    *(undefined4 *)(param_1[9] + 0x20) = param_1[8];
  }
  if (param_1 == DAT_0075e794) {
    DAT_0075e794 = (undefined4 *)param_1[8];
  }
  if (param_1[0xc] != 0) {
    FUN_005a1070(*(undefined4 *)(param_1[0xb] + 4));
    *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
    *(undefined4 *)(param_1[0xb] + 4) = 0;
    *(undefined4 *)(param_1[0xb] + 0xc) = param_1[0xb];
    param_1[0xc] = 0;
  }
  if (param_1[0xb] != 0) {
    FUN_0059ade0();
  }
  if (param_1[4] != 0) {
    FUN_00401420();
    param_1[4] = 0;
  }
  *param_1 = &PTR_FUN_006fc71c;
  if ((param_1[3] != 0) && (DeleteCriticalSection((LPCRITICAL_SECTION)param_1[2]), param_1[2] != 0))
  {
    FUN_0059ade0();
    return;
  }
  return;
}

