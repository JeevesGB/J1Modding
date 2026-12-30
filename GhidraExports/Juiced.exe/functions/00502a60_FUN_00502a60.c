// FUN_00502a60 at 00502a60

BOOL FUN_00502a60(DWORD param_1)

{
  int iVar1;
  void *_Src;
  int in_EAX;
  undefined1 *_Dst;
  void *pvVar2;
  HANDLE hFile;
  BOOL BVar3;
  LPCSTR unaff_EBP;
  size_t _Size;
  undefined4 *unaff_retaddr;
  undefined1 *local_4;
  
  if (*(int *)(in_EAX + 0x2c) == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (*(int *)(in_EAX + 0x2c) == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  pvVar2 = *(void **)(in_EAX + 0x28);
  _Src = *(void **)(in_EAX + 0x24);
  _Size = (int)pvVar2 - (int)_Src;
  iVar1 = _Size + 1;
  local_4 = (undefined1 *)0x0;
  if (iVar1 == 0) {
    _puts("basic_string");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  _Dst = (undefined1 *)FUN_004eea60(iVar1);
  local_4 = _Dst + iVar1;
  if (pvVar2 != _Src) {
    pvVar2 = _memmove(_Dst,_Src,_Size);
    _Dst = (undefined1 *)((int)pvVar2 + _Size);
  }
  *_Dst = 0;
  thunk_FUN_01067350(&DAT_006ee1f8);
  thunk_FUN_01067350(*unaff_retaddr);
  FUN_005a3180("reg.cf1");
  hFile = CreateFileA(unaff_EBP,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    BVar3 = WriteFile(hFile,unaff_retaddr,param_1,(LPDWORD)&local_4,(LPOVERLAPPED)0x0);
    CloseHandle(hFile);
    if (unaff_EBP != (LPCSTR)0x0) {
      FUN_0059ade0();
    }
    return BVar3;
  }
  GetLastError();
  if (unaff_EBP != (LPCSTR)0x0) {
    FUN_0059ade0();
  }
  return 0;
}

