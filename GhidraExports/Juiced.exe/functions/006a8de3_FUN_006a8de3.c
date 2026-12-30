// FUN_006a8de3 at 006a8de3

void FUN_006a8de3(undefined4 param_1,LPVOID param_2)

{
  HANDLE hHeap;
  DWORD dwFlags;
  
  dwFlags = 0;
  hHeap = GetProcessHeap();
  HeapFree(hHeap,dwFlags,param_2);
  return;
}

