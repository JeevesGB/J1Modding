// FUN_005a2030 at 005a2030

void FUN_005a2030(void)

{
  undefined4 *unaff_ESI;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006fcb18;
  QueryPerformanceFrequency(&local_8);
  unaff_ESI[3] = (float)(longlong)local_8;
  QueryPerformanceCounter(&local_10);
  unaff_ESI[5] = local_10.s.HighPart;
  unaff_ESI[4] = local_10.s.LowPart;
  unaff_ESI[2] = 0x3f800000;
  return;
}

