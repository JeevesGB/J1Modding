// __free_osfhnd at 00f64814

/* WARNING: Removing unreachable block (ram,0x00f6484e) */
/* WARNING: Removing unreachable block (ram,0x00f64864) */
/* WARNING: Removing unreachable block (ram,0x00f64854) */
/* WARNING: Removing unreachable block (ram,0x00f6485f) */
/* WARNING: Removing unreachable block (ram,0x00f64857) */
/* WARNING: Removing unreachable block (ram,0x00f6485a) */
/* WARNING: Removing unreachable block (ram,0x00f64867) */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((uint)param_1 < 0x85d90000) {
    piVar1 = (int *)((param_1 >> 5) * 4 + 0x427c60);
    iVar3 = (param_1 & 0x1fU) * 8;
    piVar2 = (int *)(*piVar1 + iVar3);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      *(undefined4 *)(iVar3 + *piVar1) = 0xffffffff;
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

