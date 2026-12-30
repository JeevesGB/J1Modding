// FUN_0045bbc0 at 0045bbc0

void FUN_0045bbc0(int *param_1)

{
  void *_Src;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = *param_1;
  uVar5 = *(int *)(iVar2 + 0x11c) - *(int *)(iVar2 + 0x118);
  while (4 < (int)(uVar5 & 0xfffffffc)) {
    if (4 < (int)(*(int *)(iVar2 + 0x11c) - *(int *)(iVar2 + 0x118) & 0xfffffffcU)) {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x118) + 4);
      iVar6 = *(int *)(iVar3 + 0x7c);
      if ((iVar6 == 0) || (iVar6 == 4)) {
        iVar6 = 0;
      }
      (**(code **)(**(int **)(iVar2 + 0xc4) + 4))(iVar6);
      piVar4 = *(int **)(iVar3 + 0x7c);
      if (piVar4 != (int *)0x0) {
        iVar6 = *(int *)(*piVar4 + 4);
        piVar1 = (int *)(iVar6 + 4 + (int)piVar4);
        *piVar1 = *piVar1 + -1;
        puVar7 = (undefined4 *)(iVar6 + (int)piVar4);
        uVar5 = puVar7[1];
        if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
          if ((int)uVar5 < 0) {
            (**(code **)*puVar7)(0);
          }
          else {
            (**(code **)*puVar7)(1);
          }
        }
        *(undefined4 *)(iVar3 + 0x7c) = 0;
      }
      FUN_0059ade0();
      _Src = (void *)(*(int *)(iVar2 + 0x118) + 8);
      if (*(void **)(iVar2 + 0x11c) != _Src) {
        _memmove((void *)(*(int *)(iVar2 + 0x118) + 4),_Src,
                 (int)*(void **)(iVar2 + 0x11c) - (int)_Src);
      }
      *(int *)(iVar2 + 0x11c) = *(int *)(iVar2 + 0x11c) + -4;
    }
    iVar2 = *param_1;
    uVar5 = *(int *)(iVar2 + 0x11c) - *(int *)(iVar2 + 0x118);
  }
  return;
}

