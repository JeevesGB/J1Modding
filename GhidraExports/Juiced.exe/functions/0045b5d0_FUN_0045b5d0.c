// FUN_0045b5d0 at 0045b5d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045b5d0(int *param_1,undefined4 param_2,int param_3)

{
  void *_Src;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iStack_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined1 local_104 [256];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_0059c000("UI_%s_GUI",param_2);
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return;
  }
  if (param_3 == 0) {
    uVar6 = 0;
    if (*(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118) >> 2 != 0) {
      do {
        iVar3 = *param_1;
        if ((int)uVar6 < *(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118) >> 2) {
          iVar3 = *(int *)(*(int *)(iVar3 + 0x118) + uVar6 * 4);
        }
        else {
          iVar3 = 0;
        }
        iVar5 = FUN_005cbe06(iVar3,local_104);
        iVar3 = *(int *)(iVar3 + 0x7c);
        if (iVar5 == 0) {
          if (iVar3 == 0) {
            uRam000000c0 = uRam000000c0 & 0xfffffffb;
            param_1[2] = uVar6;
          }
          else {
            *(uint *)(iVar3 + 0xbc) = *(uint *)(iVar3 + 0xbc) & 0xfffffffb;
            param_1[2] = uVar6;
          }
        }
        else {
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = iVar3 + -4;
          }
          *(uint *)(iVar3 + 0xc0) = *(uint *)(iVar3 + 0xc0) | 4;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(*param_1 + 0x11c) - *(int *)(*param_1 + 0x118) >> 2));
    }
    iVar3 = FUN_005b4d10(local_104);
    if (iVar3 == 0) goto LAB_0045b9c8;
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(undefined4 *)(iVar3 + 0x44) = 0;
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = uStack_108;
    iVar3 = *(int *)(iVar3 + 0x7c);
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    FUN_00534170();
    FUN_005348f0("centre",&iStack_118);
    iVar3 = iStack_118;
    if (iStack_118 == 0) goto LAB_0045b9c8;
    FUN_005341c0();
    local_114 = *(undefined4 *)(iVar3 + 0x40);
    local_110 = *(undefined4 *)(iVar3 + 0x50);
    local_10c = *(undefined4 *)(iVar3 + 0x60);
    if (iStack_118 == 0) {
      iStack_118 = 0;
    }
    else {
      iStack_118 = iStack_118 + -4;
    }
    *(uint *)(iStack_118 + 0xc0) = *(uint *)(iStack_118 + 0xc0) | 4;
    if (*param_1 != 0) {
      FUN_005b3f20(0);
    }
  }
  else {
    uVar6 = *(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118);
    while (4 < (int)(uVar6 & 0xfffffffc)) {
      iVar3 = *param_1;
      if ((int)(*(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118) & 0xfffffffcU) < 5) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(*(int *)(iVar3 + 0x118) + 4);
      }
      iVar3 = FUN_005cbe06(uVar8,local_104);
      if (iVar3 == 0) {
        FUN_005348f0("centre",&iStack_118);
        iVar3 = iStack_118;
        if (iStack_118 == 0) {
          return;
        }
        FUN_005341c0();
        local_114 = *(undefined4 *)(iVar3 + 0x40);
        local_110 = *(undefined4 *)(iVar3 + 0x50);
        local_10c = *(undefined4 *)(iVar3 + 0x60);
        if (iStack_118 == 0) {
          iStack_118 = 0;
        }
        else {
          iStack_118 = iStack_118 + -4;
        }
        *(uint *)(iStack_118 + 0xc0) = *(uint *)(iStack_118 + 0xc0) | 4;
        if (*param_1 != 0) {
          FUN_005b3f20(0);
        }
        FUN_00401580();
        return;
      }
      iVar3 = *param_1;
      if (4 < (int)(*(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118) & 0xfffffffcU)) {
        iVar5 = *(int *)(*(int *)(iVar3 + 0x118) + 4);
        iVar4 = *(int *)(iVar5 + 0x7c);
        if ((iVar4 == 0) || (iVar4 == 4)) {
          iVar4 = 0;
        }
        (**(code **)(**(int **)(iVar3 + 0xc4) + 4))(iVar4);
        piVar2 = *(int **)(iVar5 + 0x7c);
        if (piVar2 != (int *)0x0) {
          iVar4 = *(int *)(*piVar2 + 4);
          piVar1 = (int *)(iVar4 + 4 + (int)piVar2);
          *piVar1 = *piVar1 + -1;
          puVar7 = (undefined4 *)(iVar4 + (int)piVar2);
          uVar6 = puVar7[1];
          if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
            if ((int)uVar6 < 0) {
              (**(code **)*puVar7)(0);
            }
            else {
              (**(code **)*puVar7)(1);
            }
          }
          *(undefined4 *)(iVar5 + 0x7c) = 0;
        }
        FUN_0059ade0();
        _Src = (void *)(*(int *)(iVar3 + 0x118) + 8);
        if (*(void **)(iVar3 + 0x11c) != _Src) {
          _memmove((void *)(*(int *)(iVar3 + 0x118) + 4),_Src,
                   (int)*(void **)(iVar3 + 0x11c) - (int)_Src);
        }
        *(int *)(iVar3 + 0x11c) = *(int *)(iVar3 + 0x11c) + -4;
      }
      uVar6 = *(int *)(*param_1 + 0x11c) - *(int *)(*param_1 + 0x118);
    }
    local_10c = 0;
    local_110 = 0;
    local_114 = 0;
    iVar3 = FUN_005b3a00(*param_1,*(undefined4 *)(SUB_0075dc74 + 0x24),local_104,&local_114,0,0);
    if ((iVar3 == 0) || (FUN_005348f0("centre",&iStack_118), iVar3 = iStack_118, iStack_118 == 0))
    goto LAB_0045b9c8;
    FUN_005341c0();
    local_110 = *(undefined4 *)(iVar3 + 0x50);
    local_114 = *(undefined4 *)(iVar3 + 0x40);
    local_10c = *(undefined4 *)(iVar3 + 0x60);
    if (iStack_118 == 0) {
      iStack_118 = 0;
    }
    else {
      iStack_118 = iStack_118 + -4;
    }
    *(uint *)(iStack_118 + 0xc0) = *(uint *)(iStack_118 + 0xc0) | 4;
    if (*param_1 != 0) {
      FUN_005b3f20(0);
    }
  }
  FUN_00401580();
LAB_0045b9c8:
  param_1[1] = 0x469c4000;
  return;
}

