// FUN_004fd610 at 004fd610

DWORD __thiscall FUN_004fd610(int param_1,LPCVOID param_2,DWORD param_3)

{
  DWORD local_4;
  
  local_4 = 0;
  WriteFile(*(HANDLE *)(param_1 + 8),param_2,param_3,&local_4,(LPOVERLAPPED)0x0);
  return local_4;
}

