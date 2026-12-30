// FUN_006a8dc3 at 006a8dc3

void FUN_006a8dc3(undefined4 param_1,int param_2,int param_3)

{
  SIZE_T dwBytes;
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwBytes = param_2 * param_3;
  dwFlags = 8;
  hHeap = GetProcessHeap();
  HeapAlloc(hHeap,dwFlags,dwBytes);
  return;
}

