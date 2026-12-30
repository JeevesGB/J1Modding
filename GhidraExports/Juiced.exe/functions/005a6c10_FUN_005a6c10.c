// FUN_005a6c10 at 005a6c10

undefined4 FUN_005a6c10(int param_1,int param_2)

{
  int *_Src;
  int *in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  
  iVar9 = param_1;
  if ((((in_EAX[1] - *in_EAX & 0xfffffffcU) != 0) && (iVar5 = *(int *)(in_EAX[1] + -4), iVar5 != 0))
     && (piVar1 = *(int **)(iVar5 + 0x5c), piVar1 != *(int **)(iVar5 + 0x60))) {
    do {
      iVar3 = *piVar1;
      piVar1 = piVar1 + 1;
      *(undefined4 *)(iVar3 + 0xb8) = 0;
    } while (piVar1 != *(int **)(iVar5 + 0x60));
  }
  puVar2 = (undefined4 *)FUN_005a8d40(param_1);
  piVar1 = (int *)in_EAX[4];
  if (piVar1 != (int *)in_EAX[5]) {
    do {
      iVar5 = *piVar1;
      iVar3 = FUN_005cbe06(iVar5,iVar9);
      if (iVar3 == 0) {
        FUN_005a9f20();
        iVar9 = param_1;
        if (iVar5 != 0) goto LAB_005a6d27;
        break;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)in_EAX[5]);
  }
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar10 = DAT_0075e73c != 0;
  if (bVar10) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0xa4,8);
  if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar10) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_005a9310(iVar5,iVar9,in_EAX,puVar2,0,0,0x3f800000,0x3f800000,param_2);
  }
LAB_005a6d27:
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(iVar5);
  }
  piVar1 = (int *)in_EAX[1];
  if (piVar1 == (int *)in_EAX[3]) {
    param_1 = 1;
    param_2 = (int)piVar1 - *in_EAX >> 2;
    piVar6 = &param_1;
    if (param_2 != 0) {
      piVar6 = &param_2;
    }
    param_1 = *piVar6 + param_2;
    if (param_1 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_004eea60(param_1 * 4);
    }
    _Src = (int *)*in_EAX;
    piVar8 = piVar6;
    if (piVar1 != _Src) {
      pvVar7 = _memmove(piVar6,_Src,(int)piVar1 - (int)_Src);
      piVar8 = (int *)((int)pvVar7 + ((int)piVar1 - (int)_Src));
    }
    *piVar8 = iVar5;
    if (*in_EAX != 0) {
      FUN_0059ade0();
    }
    *in_EAX = (int)piVar6;
    in_EAX[1] = (int)(piVar8 + 1);
    in_EAX[3] = (int)(piVar6 + param_1);
    return 1;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar5;
  }
  in_EAX[1] = in_EAX[1] + 4;
  return 1;
}

