// FUN_0045ab90 at 0045ab90

void FUN_0045ab90(void)

{
  void *_Src;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *unaff_EBX;
  
  puVar7 = (undefined4 *)unaff_EBX[0xb];
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + -1;
    uVar6 = puVar7[1];
    if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
      if ((int)uVar6 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
    unaff_EBX[0xb] = 0;
  }
  puVar7 = (undefined4 *)*unaff_EBX;
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = puVar7[1] + -1;
    uVar6 = puVar7[1];
    if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
      if ((int)uVar6 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
    *unaff_EBX = 0;
  }
  iVar3 = unaff_EBX[10];
  if (iVar3 != 0) {
    iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar7 = (undefined4 *)(iVar4 + 4 + iVar3);
    uVar6 = puVar7[1];
    if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
      if ((int)uVar6 < 0) {
        (**(code **)*puVar7)(0);
      }
      else {
        (**(code **)*puVar7)(1);
      }
    }
    unaff_EBX[10] = 0;
  }
  iVar3 = unaff_EBX[1];
  if (iVar3 != 0) {
    uVar6 = *(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118);
    while (0 < (int)(uVar6 & 0xfffffffc)) {
      iVar3 = unaff_EBX[1];
      if (0 < (int)(*(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118) & 0xfffffffcU)) {
        iVar4 = **(int **)(iVar3 + 0x118);
        iVar5 = *(int *)(iVar4 + 0x7c);
        if ((iVar5 == 0) || (iVar5 == 4)) {
          iVar5 = 0;
        }
        (**(code **)(**(int **)(iVar3 + 0xc4) + 4))(iVar5);
        piVar1 = *(int **)(iVar4 + 0x7c);
        if (piVar1 != (int *)0x0) {
          iVar5 = *(int *)(*piVar1 + 4);
          piVar2 = (int *)(iVar5 + 4 + (int)piVar1);
          *piVar2 = *piVar2 + -1;
          puVar7 = (undefined4 *)(iVar5 + (int)piVar1);
          uVar6 = puVar7[1];
          if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
            if ((int)uVar6 < 0) {
              (**(code **)*puVar7)(0);
            }
            else {
              (**(code **)*puVar7)(1);
            }
          }
          *(undefined4 *)(iVar4 + 0x7c) = 0;
        }
        FUN_0059ade0();
        _Src = (void *)((int)*(void **)(iVar3 + 0x118) + 4);
        if (*(void **)(iVar3 + 0x11c) != _Src) {
          _memmove(*(void **)(iVar3 + 0x118),_Src,(int)*(void **)(iVar3 + 0x11c) - (int)_Src);
        }
        *(int *)(iVar3 + 0x11c) = *(int *)(iVar3 + 0x11c) + -4;
      }
      uVar6 = *(int *)(unaff_EBX[1] + 0x11c) - *(int *)(unaff_EBX[1] + 0x118);
    }
  }
  if (unaff_EBX[3] != 0) {
    *(undefined4 *)(unaff_EBX[3] + 0x58) = 1;
  }
  if (unaff_EBX[4] != 0) {
    *(undefined4 *)(unaff_EBX[4] + 0x58) = 1;
  }
  return;
}

