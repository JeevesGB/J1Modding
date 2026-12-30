// __setenvp at 005cfa9a

/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setenvp(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  
  if (DAT_007a22d4 == 0) {
    ___initmbctable();
  }
  iVar5 = 0;
  pcVar4 = DAT_00724864;
  if (DAT_00724864 != (char *)0x0) {
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + iVar1 + 1) {
      if (*pcVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      iVar1 = FUN_005cd6d0(pcVar4);
    }
    puVar2 = _malloc(iVar5 * 4 + 4);
    pcVar4 = DAT_00724864;
    DAT_007248a0 = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      do {
        if (*pcVar4 == '\0') {
          _free(DAT_00724864);
          DAT_00724864 = (char *)0x0;
          *puVar2 = 0;
          DAT_007a22c8 = 1;
          return 0;
        }
        iVar5 = FUN_005cd6d0(pcVar4);
        if (*pcVar4 != '=') {
          pvVar3 = _malloc(iVar5 + 1U);
          *puVar2 = pvVar3;
          if (pvVar3 == (void *)0x0) {
            _free(DAT_007248a0);
            DAT_007248a0 = (undefined4 *)0x0;
            return -1;
          }
          FUN_005d2cb0(pvVar3,pcVar4);
          puVar2 = puVar2 + 1;
        }
        pcVar4 = pcVar4 + iVar5 + 1U;
      } while( true );
    }
  }
  return -1;
}

