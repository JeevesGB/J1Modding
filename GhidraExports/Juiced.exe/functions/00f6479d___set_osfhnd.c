// __set_osfhnd at 00f6479d

/* WARNING: Removing unreachable block (ram,0x00f647d5) */
/* WARNING: Removing unreachable block (ram,0x00f647ea) */
/* WARNING: Removing unreachable block (ram,0x00f647da) */
/* WARNING: Removing unreachable block (ram,0x00f647e5) */
/* WARNING: Removing unreachable block (ram,0x00f647dd) */
/* WARNING: Removing unreachable block (ram,0x00f647e0) */
/* WARNING: Removing unreachable block (ram,0x00f647ed) */
/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((uint)param_1 < 0x85d90000) {
    piVar1 = (int *)((param_1 >> 5) * 4 + 0x427c60);
    iVar2 = (param_1 & 0x1fU) * 8;
    if (*(int *)(iVar2 + *piVar1) == -1) {
      *(intptr_t *)(iVar2 + *piVar1) = param_2;
      return 0;
    }
  }
  uRam004276b4 = 0;
  uRam004276b0 = 9;
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
                    /* WARNING: Read-only address (ram,0x004276b4) is written */
  return -1;
}

