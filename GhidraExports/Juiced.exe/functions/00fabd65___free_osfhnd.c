// __free_osfhnd at 00fabd65

/* WARNING: Removing unreachable block (ram,0x00fabd9f) */
/* WARNING: Removing unreachable block (ram,0x00fabdb5) */
/* WARNING: Removing unreachable block (ram,0x00fabda5) */
/* WARNING: Removing unreachable block (ram,0x00fabdb0) */
/* WARNING: Removing unreachable block (ram,0x00fabda8) */
/* WARNING: Removing unreachable block (ram,0x00fabdab) */
/* WARNING: Removing unreachable block (ram,0x00fabdb8) */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((uint)param_1 < 0x8488948) {
    piVar1 = (int *)((param_1 >> 5) * 4 + 0x41caa0);
    iVar3 = (param_1 & 0x1fU) * 8;
    piVar2 = (int *)(*piVar1 + iVar3);
    if (((*(byte *)(piVar2 + 1) & 1) != 0) && (*piVar2 != -1)) {
      *(undefined4 *)(iVar3 + *piVar1) = 0xffffffff;
      return 0;
    }
  }
  uRam0041c614 = 0;
  uRam0041c610 = 9;
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
                    /* WARNING: Read-only address (ram,0x0041c610) is written */
                    /* WARNING: Read-only address (ram,0x0041c614) is written */
  return -1;
}

