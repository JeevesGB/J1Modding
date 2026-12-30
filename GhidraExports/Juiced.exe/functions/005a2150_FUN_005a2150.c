// FUN_005a2150 at 005a2150

LARGE_INTEGER FUN_005a2150(void)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  return (LARGE_INTEGER)local_8.QuadPart;
}

