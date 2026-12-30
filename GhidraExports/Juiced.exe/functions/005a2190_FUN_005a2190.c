// FUN_005a2190 at 005a2190

void __fastcall FUN_005a2190(int param_1)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  *(DWORD *)(param_1 + 0x10) = local_8.s.LowPart;
  *(LONG *)(param_1 + 0x14) = local_8.s.HighPart;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  return;
}

