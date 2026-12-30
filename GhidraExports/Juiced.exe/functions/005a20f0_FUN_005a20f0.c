// FUN_005a20f0 at 005a20f0

int __fastcall FUN_005a20f0(int param_1)

{
  float fVar1;
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  fVar1 = (float)CONCAT44(local_8.s.HighPart,local_8.s.LowPart) / *(float *)(param_1 + 0xc);
  if ((DAT_0079d5c8 & 2) == 0) {
    return (int)ROUND(fVar1);
  }
  return (int)ROUND(fVar1);
}

