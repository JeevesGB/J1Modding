// FUN_005baeb0 at 005baeb0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005baeb0(void)

{
  undefined4 *puVar1;
  int iVar2;
  wchar_t *_Source;
  int unaff_EBX;
  undefined4 local_330;
  UINT local_32c;
  int *local_328;
  wchar_t local_324 [260];
  CHAR local_11c [260];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_328 = (int *)0x0;
  FUN_0059c000("%s.dsb",unaff_EBX + 0x18);
  local_32c = (*(code *)PTR_FUN_00724834)();
  iVar2 = lstrlenA(local_11c);
  thunk_FUN_0041c387();
  if (&stack0x00000000 == (undefined1 *)0x338) {
    _Source = (wchar_t *)0x0;
  }
  else {
    iVar2 = MultiByteToWideChar(local_32c,0,local_11c,-1,(LPWSTR)&stack0xfffffcc8,iVar2 + 1);
    _Source = (wchar_t *)(-(uint)(iVar2 != 0) & (uint)&stack0xfffffcc8);
  }
  _wcsncpy(local_324,_Source,0x104);
  puVar1 = (undefined4 *)(unaff_EBX + 0x14);
  iVar2 = (**(code **)(**(int **)(unaff_EBX + 4) + 0x38))
                    (*(int **)(unaff_EBX + 4),local_324,local_324,puVar1);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,L"Output",&local_328);
    if (iVar2 < 0) {
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,L"Raw Audio 0",&local_328);
      if (iVar2 < 0) goto LAB_005bafab;
    }
    iVar2 = (**(code **)(**(int **)(unaff_EBX + 0xc) + 0x24))(*(int **)(unaff_EBX + 0xc));
    if (-1 < iVar2) {
      (**(code **)(**(int **)(unaff_EBX + 4) + 0x30))(*(int **)(unaff_EBX + 4),local_328);
    }
  }
LAB_005bafab:
  if (local_328 != (int *)0x0) {
    (**(code **)(*local_328 + 8))(local_328);
    local_328 = (int *)0x0;
  }
  local_18 = 0x7b785574;
  local_10 = 0xaa000cbc;
  local_c = 0xf674ac00;
  local_14 = 0x11cf8c82;
  iVar2 = (**(code **)(**(int **)(unaff_EBX + 0x10) + 0x24))(*(int **)(unaff_EBX + 0x10),&local_18);
  if (-1 < iVar2) {
    local_330 = 0;
    local_32c = 0;
    (**(code **)(**(int **)(unaff_EBX + 0x10) + 0x38))
              (*(int **)(unaff_EBX + 0x10),&local_330,1,&local_330,0);
  }
  *(undefined4 *)(unaff_EBX + 0x128) = 1;
  return 0;
}

