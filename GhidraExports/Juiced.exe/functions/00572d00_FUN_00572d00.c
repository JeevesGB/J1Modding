// FUN_00572d00 at 00572d00

undefined4 FUN_00572d00(int *param_1)

{
  char *_Dest;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  void *_Memory;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *param_1;
  iVar5 = *(int *)(iVar6 + 0x22c);
  iVar7 = 0;
  if (0 < iVar5) {
    _Memory = _malloc(iVar5 * 4);
    if (_Memory == (void *)0x0) {
      _Dest = (char *)*param_1;
      _strncpy(_Dest,"Out of memory.",0x100);
      _Dest[0xff] = '\0';
      FUN_00579720(_Dest + 0x4aa);
      return 1;
    }
    for (piVar1 = *(int **)(iVar6 + 0x440); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[8]) {
      if (((*piVar1 == 3) && (piVar1[5] != 5)) && (*(int *)(piVar1[1] + 0x158) == 0)) {
        *(int **)((int)_Memory + iVar7 * 4) = piVar1;
        iVar7 = iVar7 + 1;
        *(undefined4 *)(piVar1[1] + 0x158) = 1;
      }
    }
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        iVar5 = FUN_005717e0(param_1,*(undefined4 *)((int)_Memory + iVar6 * 4));
        if (iVar5 != 0) {
          *(int *)(*(int *)((int)_Memory + iVar6 * 4) + 0x1c) = iVar5;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        iVar5 = *(int *)(*(int *)((int)_Memory + iVar6 * 4) + 4);
        *(undefined4 *)(iVar5 + 0x158) = 0;
        if (*(int *)(iVar5 + 0x15c) != 0) {
          piVar1 = *(int **)((int)_Memory + iVar6 * 4);
          piVar4 = *(int **)(*param_1 + 0x440);
          piVar3 = (int *)0x0;
          while (piVar2 = piVar4, piVar2 != (int *)0x0) {
            if (piVar2 == piVar1) {
              if (piVar3 == (int *)0x0) {
                *(int *)(*param_1 + 0x440) = piVar2[8];
              }
              else {
                piVar3[8] = piVar1[8];
              }
              if (*piVar1 == 3) {
                iVar5 = piVar1[1];
                *(int *)(*param_1 + 0x22c) = *(int *)(*param_1 + 0x22c) + -1;
                shutdown(*(SOCKET *)(iVar5 + 4),2);
                closesocket(*(SOCKET *)(iVar5 + 4));
                _free(*(void **)(iVar5 + 0x18));
                *(undefined4 *)(iVar5 + 0x18) = 0;
                _free(*(void **)(iVar5 + 8));
                *(undefined4 *)(iVar5 + 8) = 0;
              }
              _free((void *)piVar1[1]);
              piVar1[1] = 0;
              _free(piVar1);
              break;
            }
            piVar3 = piVar2;
            piVar4 = (int *)piVar2[8];
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    _free(_Memory);
  }
  return 0;
}

