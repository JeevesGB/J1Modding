// __alloc_osfhnd at 00c5e711

/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __alloc_osfhnd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = -1;
  iVar6 = 0;
  iVar4 = 0;
  piVar3 = &DAT_00f1a560;
  do {
    puVar2 = (undefined4 *)*piVar3;
    puVar1 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = _malloc(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_00f1a548 = DAT_00f1a548 + 0x20;
        (&DAT_00f1a560)[iVar6] = puVar2;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {
          *puVar2 = 0xffffffff;
          *(undefined1 *)(puVar2 + 1) = 0;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar1 = (undefined4 *)(&DAT_00f1a560)[iVar6];
        }
        iVar5 = iVar6 << 5;
      }
      return iVar5;
    }
    for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {
      if ((*(byte *)(puVar2 + 1) & 1) == 0) {
        *puVar2 = 0xffffffff;
        iVar5 = ((int)puVar2 - *piVar3 >> 3) + iVar4;
        if (iVar5 != -1) {
          return iVar5;
        }
        break;
      }
      puVar1 = (undefined4 *)*piVar3;
    }
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 0x20;
    if (0xf1a65f < (int)piVar3) {
      return iVar5;
    }
  } while( true );
}

