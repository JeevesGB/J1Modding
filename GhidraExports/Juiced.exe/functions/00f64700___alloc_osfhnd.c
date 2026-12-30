// __alloc_osfhnd at 00f64700

/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __alloc_osfhnd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = -1;
  iVar7 = 0;
  iVar5 = 0;
  piVar4 = (int *)0x427c60;
  do {
    puVar3 = (undefined4 *)*piVar4;
    puVar1 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = _malloc(0x100);
      if (puVar3 != (undefined4 *)0x0) {
                    /* WARNING: Read-only address (ram,0x00427c44) is written */
        uRam00427c44 = 0x85d90020;
        puVar1 = (undefined4 *)(iVar7 * 4 + 0x427c60);
        *puVar1 = puVar3;
        puVar2 = puVar3;
        for (; puVar3 < puVar2 + 0x40; puVar3 = puVar3 + 2) {
          *puVar3 = 0xffffffff;
          *(undefined1 *)(puVar3 + 1) = 0;
          *(undefined1 *)((int)puVar3 + 5) = 10;
          puVar2 = (undefined4 *)*puVar1;
        }
        iVar6 = iVar7 << 5;
      }
                    /* WARNING: Read-only address (ram,0x00427c44) is written */
      return iVar6;
    }
    for (; puVar3 < puVar1 + 0x40; puVar3 = puVar3 + 2) {
      if ((*(byte *)(puVar3 + 1) & 1) == 0) {
        *puVar3 = 0xffffffff;
        iVar6 = ((int)puVar3 - *piVar4 >> 3) + iVar5;
        if (iVar6 != -1) {
          return iVar6;
        }
        break;
      }
      puVar1 = (undefined4 *)*piVar4;
    }
    piVar4 = piVar4 + 1;
    iVar7 = iVar7 + 1;
    iVar5 = iVar5 + 0x20;
    if (0x427d5f < (int)piVar4) {
      return iVar6;
    }
  } while( true );
}

