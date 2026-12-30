// FUN_005a2170 at 005a2170

LARGE_INTEGER FUN_005a2170(void)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceFrequency(&local_8);
  return (LARGE_INTEGER)local_8.QuadPart;
}

