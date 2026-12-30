// _free at 00fa6e12

/* WARNING: Removing unreachable block (ram,0x00fa62cf) */
/* WARNING: Removing unreachable block (ram,0x00fa62da) */

void __cdecl _free(void *_Memory)

{
  if (_Memory != (void *)0x0) {
    (*(code *)0x8bffff34)(&PTR_LAB_010424bc,0,_Memory);
  }
  return;
}

