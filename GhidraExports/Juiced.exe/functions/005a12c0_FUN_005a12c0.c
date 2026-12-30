// FUN_005a12c0 at 005a12c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined * FUN_005a12c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  CHAR local_118;
  undefined4 local_117;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  local_118 = '\0';
  puVar2 = &local_117;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  SHGetSpecialFolderPathA((HWND)0x0,&local_118,param_1,1);
  FUN_0059c000("%s\\THQ\\%s",&local_118,*(undefined4 *)(DAT_0075e77c + 0x18));
  return &DAT_0079d878;
}

