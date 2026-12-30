// FUN_00540a60 at 00540a60

int * __thiscall FUN_00540a60(int *param_1,int param_2,int param_3)

{
  uint *in_EAX;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_50;
  int *piStack_4;
  
  if (param_3 != 0) {
    *param_1 = (int)&DAT_006f8cd4;
    param_1[0x7e] = (int)&PTR_FUN_006ee1bc;
    param_1[0x7f] = 1;
  }
  uStack_50 = 0;
  FUN_00533f10(7);
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_006f8ce0;
  param_1[0x29] = 1;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_LAB_006f8cdc;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  piVar1 = param_1 + 0x3d;
  iVar5 = 0xc;
  do {
    *piVar1 = 0;
    piVar1 = piVar1 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  param_1[0x2a] = param_2;
  param_1[0x7b] = 0x7f7fffff;
  param_1[0x7c] = 0x7f7fffff;
  param_1[0x7d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  param_1[0x39] = -1;
  param_1[0x3b] = 0;
  param_1[0x3a] = -1;
  param_1[0x3c] = 0;
  piVar1 = param_1 + 0x61;
  iVar5 = 0xc;
  do {
    piVar1[-0xc] = -1;
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  piVar1 = (int *)*in_EAX;
  param_1[0x32] = (int)piVar1;
  iVar5 = *(int *)(*piVar1 + 4);
  EnterCriticalSection(DAT_0079d2b0);
  piVar1 = (int *)((int)piVar1 + iVar5 + 4);
  *piVar1 = *piVar1 + 1;
  LeaveCriticalSection(DAT_0079d2b0);
  piVar1 = (int *)in_EAX[2];
  param_1[0x33] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    iVar5 = *(int *)(*piVar1 + 4);
    EnterCriticalSection(DAT_0079d2b0);
    piVar1 = (int *)((int)piVar1 + iVar5 + 4);
    *piVar1 = *piVar1 + 1;
    LeaveCriticalSection(DAT_0079d2b0);
  }
  piVar1 = (int *)in_EAX[3];
  param_1[0x34] = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    iVar5 = *(int *)(*piVar1 + 4);
    EnterCriticalSection(DAT_0079d2b0);
    piVar1 = (int *)((int)piVar1 + iVar5 + 4);
    *piVar1 = *piVar1 + 1;
    LeaveCriticalSection(DAT_0079d2b0);
  }
  if (piStack_4[2] != 0) {
    piStack_4 = (int *)piStack_4[2];
    piVar1 = (int *)(*(int *)(piStack_4[1] + 4) + 8 + (int)piStack_4);
    *piVar1 = *piVar1 + 1;
  }
  if (*(int *)(DAT_0079c9c0 + 4) == 0) {
LAB_00540c40:
    (**(code **)(*piStack_4 + 4))(0x11,"<light flare>",param_1 + 0x2b);
    FUN_00542440(&uStack_50,&stack0xffffffb8);
    (**(code **)(*(int *)param_1[0x2b] + 4))(0,*in_EAX);
  }
  else {
    iVar5 = *(int *)(DAT_0079c9c0 + 4);
    iVar6 = DAT_0079c9c0;
    do {
      if (*(uint *)(iVar5 + 0x10) < *in_EAX) {
        iVar2 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar5 + 8);
        iVar6 = iVar5;
      }
      iVar5 = iVar2;
    } while (iVar2 != 0);
    if ((iVar6 == DAT_0079c9c0) || (*in_EAX < *(uint *)(iVar6 + 0x10))) goto LAB_00540c40;
    param_1[0x2b] = *(int *)(iVar6 + 0x14);
    *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
    iVar5 = param_1[0x2b];
    iVar6 = *(int *)(*(int *)(iVar5 + 4) + 4);
    EnterCriticalSection(DAT_0079d2b0);
    piVar1 = (int *)(iVar6 + iVar5 + 8);
    *piVar1 = *piVar1 + 1;
    LeaveCriticalSection(DAT_0079d2b0);
  }
  if (in_EAX[3] == 0) {
    param_1[0x31] = 0;
  }
  else {
    if (*(int *)(DAT_0079c9c0 + 4) != 0) {
      iVar5 = *(int *)(DAT_0079c9c0 + 4);
      iVar6 = DAT_0079c9c0;
      do {
        if (*(uint *)(iVar5 + 0x10) < in_EAX[3]) {
          iVar2 = *(int *)(iVar5 + 0xc);
        }
        else {
          iVar2 = *(int *)(iVar5 + 8);
          iVar6 = iVar5;
        }
        iVar5 = iVar2;
      } while (iVar2 != 0);
      if ((iVar6 != DAT_0079c9c0) && (*(uint *)(iVar6 + 0x10) <= in_EAX[3])) {
        param_1[0x31] = *(int *)(iVar6 + 0x14);
        *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
        iVar5 = param_1[0x31];
        iVar6 = *(int *)(*(int *)(iVar5 + 4) + 4);
        EnterCriticalSection(DAT_0079d2b0);
        piVar1 = (int *)(iVar6 + iVar5 + 8);
        *piVar1 = *piVar1 + 1;
        LeaveCriticalSection(DAT_0079d2b0);
        goto LAB_00540db1;
      }
    }
    (**(code **)(*piStack_4 + 4))(0x11,"<light flare>",param_1 + 0x31);
    FUN_00542440(&uStack_50,&stack0xffffffb8);
    (**(code **)(*(int *)param_1[0x31] + 4))(0,in_EAX[3]);
  }
LAB_00540db1:
  if (in_EAX[2] == 0) {
    param_1[0x30] = 0;
  }
  else {
    if (*(int *)(DAT_0079c9c0 + 4) != 0) {
      iVar5 = *(int *)(DAT_0079c9c0 + 4);
      iVar6 = DAT_0079c9c0;
      do {
        if (*(uint *)(iVar5 + 0x10) < in_EAX[2]) {
          iVar2 = *(int *)(iVar5 + 0xc);
        }
        else {
          iVar2 = *(int *)(iVar5 + 8);
          iVar6 = iVar5;
        }
        iVar5 = iVar2;
      } while (iVar2 != 0);
      if ((iVar6 != DAT_0079c9c0) && (*(uint *)(iVar6 + 0x10) <= in_EAX[2])) {
        param_1[0x30] = *(int *)(iVar6 + 0x14);
        *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
        iVar5 = param_1[0x30];
        iVar6 = *(int *)(*(int *)(iVar5 + 4) + 4);
        EnterCriticalSection(DAT_0079d2b0);
        piVar1 = (int *)(iVar6 + iVar5 + 8);
        *piVar1 = *piVar1 + 1;
        LeaveCriticalSection(DAT_0079d2b0);
        goto LAB_00540e91;
      }
    }
    (**(code **)(*piStack_4 + 4))(0x11,"<light flare>",param_1 + 0x30);
    FUN_00542440(&uStack_50,&stack0xffffffb8);
    (**(code **)(*(int *)param_1[0x30] + 4))(0,in_EAX[2]);
  }
LAB_00540e91:
  if (DAT_0075e168 == 0) {
    (**(code **)(*piStack_4 + 4))(2,"<visibilty test>",&DAT_0075e168);
  }
  else {
    iVar5 = *(int *)(*(int *)(DAT_0075e168 + 4) + 4) + DAT_0075e168;
    EnterCriticalSection(DAT_0079d2b0);
    piVar1 = (int *)(iVar5 + 8);
    *piVar1 = *piVar1 + 1;
    LeaveCriticalSection(DAT_0079d2b0);
  }
  if (in_EAX[1] != 0) {
    (**(code **)(*piStack_4 + 4))(0x11,"<light object>",param_1 + 0x2f);
    (**(code **)(*(int *)param_1[0x2f] + 4))(0,in_EAX[1]);
  }
  iVar5 = *(int *)(piStack_4[1] + 4);
  piVar1 = (int *)(iVar5 + 8 + (int)piStack_4);
  *piVar1 = *piVar1 + -1;
  uVar3 = *(uint *)(iVar5 + 8 + (int)piStack_4);
  puVar4 = (undefined4 *)(iVar5 + 4 + (int)piStack_4);
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar4)(0);
    }
    else {
      (**(code **)*puVar4)(1);
    }
  }
  param_1[0x73] = in_EAX[4];
  param_1[0x75] = in_EAX[6];
  param_1[0x76] = in_EAX[7];
  param_1[0x77] = in_EAX[8];
  param_1[0x78] = in_EAX[9];
  param_1[0x79] = in_EAX[10];
  param_1[0x7a] = in_EAX[0xb];
  param_1[0x6d] = in_EAX[0xc];
  param_1[0x6e] = in_EAX[0xd];
  param_1[0x6f] = in_EAX[0xe];
  param_1[0x70] = in_EAX[0xf];
  param_1[0x71] = in_EAX[0x10];
  if (DAT_0075e16c == 0) {
    FUN_00515280(&DAT_0075e16c);
  }
  if (DAT_0075e164 == 0) {
    FUN_00515280(&DAT_0075e164);
  }
  uVar3 = 0;
  uVar7 = DAT_0079c9d0 - DAT_0079c9cc >> 2;
  if (uVar7 != 0) {
    do {
      iVar5 = *(int *)(DAT_0079c9cc + uVar3 * 4);
      if ((*(int *)(iVar5 + 0x28) == param_1[0x2b]) && (*(int *)(iVar5 + 0xc) == 0x20)) {
        iVar5 = *(int *)(DAT_0079c9cc + uVar3 * 4);
        goto LAB_0054110b;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar7);
  }
  iVar5 = 0;
LAB_0054110b:
  param_1[0x2c] = iVar5;
  if (iVar5 == 0) {
    iVar5 = FUN_00508420(*(undefined4 *)(param_1[0x2a] + 2000),0,0x800,0x20,param_1[0x2b],
                         *(int *)(param_1[0x2a] + 0x684) == 0x10000);
    param_1[0x2c] = iVar5;
  }
  if ((param_1[0x31] != 0) && (param_1[0x2d] == 0)) {
    iVar5 = FUN_00508420(*(undefined4 *)(param_1[0x2a] + 2000),0,0x800,0x20,param_1[0x31],
                         *(int *)(param_1[0x2a] + 0x684) == 0x10000);
    param_1[0x2d] = iVar5;
  }
  if ((param_1[0x30] != 0) && (param_1[0x2e] == 0)) {
    iVar5 = FUN_00508420(*(undefined4 *)(param_1[0x2a] + 2000),0,0x800,0x20,param_1[0x30],
                         *(int *)(param_1[0x2a] + 0x684) == 0x10000);
    param_1[0x2e] = iVar5;
  }
  if (DAT_0075e160 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x28,8);
    if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    iVar5 = DAT_0075e0ec;
    if (puVar4 == (undefined4 *)0x0) {
      DAT_0075e160 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = 0;
      puVar4[7] = 0;
      *puVar4 = 0;
      puVar4[5] = 0;
      puVar4[4] = 0;
      puVar4[9] = 1;
      puVar4[8] = 0;
      puVar4[2] = 1;
      puVar4[3] = 0x10;
      puVar4[6] = 0;
      FUN_0051cdf0(*(undefined4 *)(iVar5 + 0x204),0x208,0,0,puVar4,0);
      puVar4[1] = DAT_0075e134;
      DAT_0075e134 = puVar4;
      DAT_0075e160 = puVar4;
    }
  }
  DAT_0075e178 = FUN_0050ab30(0x200,param_1[0x2a]);
  DAT_0075e174 = DAT_0075e174 + 1;
  return param_1;
}

