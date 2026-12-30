// ___sbh_heap_init at 005d0bd9

/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2003 Release */

undefined4 ___sbh_heap_init(undefined4 param_1)

{
  DAT_007a2188 = HeapAlloc(DAT_007a219c,0,0x140);
  if (DAT_007a2188 == (LPVOID)0x0) {
    return 0;
  }
  DAT_007a2180 = 0;
  DAT_007a2184 = 0;
  DAT_007a2190 = DAT_007a2188;
  DAT_007a218c = param_1;
  DAT_007a2194 = 0x10;
  return 1;
}

