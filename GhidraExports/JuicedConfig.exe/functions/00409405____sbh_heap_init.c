// ___sbh_heap_init at 00409405

/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl ___sbh_heap_init(undefined4 param_1)

{
  DAT_004102a8 = HeapAlloc(DAT_004112c4,0,0x140);
  if (DAT_004102a8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_004102a0 = 0;
  DAT_004102a4 = 0;
  DAT_004102b0 = DAT_004102a8;
  DAT_004102ac = param_1;
  DAT_004102b4 = 0x10;
  return 1;
}

