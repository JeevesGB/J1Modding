// FUN_0059bd10 at 0059bd10

bool FUN_0059bd10(void)

{
  LPCSTR in_EAX;
  HANDLE hObject;
  DWORD DVar1;
  
  hObject = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,in_EAX);
  if (hObject != (HANDLE)0x0) {
    DVar1 = GetLastError();
    if (DVar1 == 0xb7) {
      CloseHandle(hObject);
      return true;
    }
  }
  return hObject == (HANDLE)0x0;
}

