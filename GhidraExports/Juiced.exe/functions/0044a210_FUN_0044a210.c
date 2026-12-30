// FUN_0044a210 at 0044a210

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0044a210(int param_1,int param_2,int param_3)

{
  void *_Src;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 unaff_EBP;
  int *piVar7;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 local_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar3 = FUN_005a9910();
  *(int *)(param_1 + 0x240) = iVar3;
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x248) == 0)) {
    uVar5 = *(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118);
    while ((uVar5 & 0xfffffffc) != 0) {
      iVar3 = *(int *)(param_1 + 0x240);
      if (0 < (int)(*(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118) & 0xfffffffcU)) {
        iVar4 = **(int **)(iVar3 + 0x118);
        (**(code **)(**(int **)(iVar3 + 0xc4) + 4))();
        piVar7 = *(int **)(iVar4 + 0x7c);
        if (piVar7 != (int *)0x0) {
          iVar2 = *(int *)(*piVar7 + 4);
          piVar1 = (int *)(iVar2 + 4 + (int)piVar7);
          *piVar1 = *piVar1 + -1;
          puVar6 = (undefined4 *)(iVar2 + (int)piVar7);
          uVar5 = puVar6[1];
          if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
            if ((int)uVar5 < 0) {
              (**(code **)*puVar6)();
            }
            else {
              (**(code **)*puVar6)();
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
      uVar5 = *(int *)(*(int *)(param_1 + 0x240) + 0x11c) -
              *(int *)(*(int *)(param_1 + 0x240) + 0x118);
    }
    FUN_0059c000();
    uStack_8c = 0;
    uStack_90 = 0;
    uStack_94 = 0;
    iVar4 = FUN_005b3a00(*(undefined4 *)(param_1 + 0x240),0,local_84,&uStack_94);
    iVar3 = SUB_0075dc74;
    if (iVar4 == 0) {
      piVar7 = *(int **)(param_2 + 0x5c);
      if (piVar7 != *(int **)(param_2 + 0x60)) {
        do {
          iVar3 = *piVar7;
          iVar4 = FUN_005ca650();
          if (iVar4 != 0) {
            *(undefined4 *)(iVar3 + 0x58) = 1;
          }
          piVar7 = piVar7 + 1;
        } while (piVar7 != *(int **)(param_2 + 0x60));
      }
    }
    else {
      iVar4 = *(int *)(param_3 + 0x10);
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x1c) + 0x14) = 0;
      iVar4 = (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) >> 2) + -1;
      if (-1 < iVar4) {
        uStack_94 = 0;
        uStack_90 = 0x49742400;
        uStack_8c = 0;
        uStack_88 = 0;
        do {
          FUN_005b3a00(*(undefined4 *)(param_1 + 0x240),0,"ui_map_car",&uStack_94);
          iVar3 = (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x18))
                            ("ui_map_car",&stack0xffffff50);
          if (iVar3 != 0) {
            (**(code **)*puStack_98)();
            thunk_FUN_00419ca3();
            (**(code **)(**(int **)(SUB_0075dc74 + 0x10) + 0x2c))(unaff_EBP);
          }
          iVar4 = iVar4 + -1;
          iVar3 = SUB_0075dc74;
        } while (-1 < iVar4);
      }
      *(undefined4 *)(*(int *)(iVar3 + 0x1c) + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x248) = 1;
      iVar3 = *(int *)(*(int *)(iVar3 + 100) + 0x80);
      *(int *)(param_1 + 0x244) = iVar3;
      if (iVar3 == 0) {
        piVar7 = *(int **)(param_2 + 0x5c);
        if (piVar7 != *(int **)(param_2 + 0x60)) {
          do {
            iVar3 = *piVar7;
            iVar4 = FUN_005ca650();
            if (iVar4 != 0) {
              *(undefined4 *)(iVar3 + 0x58) = 1;
            }
            piVar7 = piVar7 + 1;
          } while (piVar7 != *(int **)(param_2 + 0x60));
        }
      }
      else {
        FUN_005a9aa0(param_2);
      }
    }
  }
  return;
}

