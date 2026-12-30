// FUN_0040b140 at 0040b140

void __thiscall
FUN_0040b140(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_EAX;
  undefined4 uVar5;
  undefined4 *unaff_ESI;
  
  iVar3 = param_2;
  *unaff_ESI = &PTR_FUN_006eda04;
  unaff_ESI[1] = in_EAX;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  if (in_EAX == 0) {
    uVar5 = thunk_FUN_0041d08b(param_1);
    unaff_ESI[1] = uVar5;
  }
  else {
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
  }
  if (DAT_0075e840 != 0) {
    if (iVar3 != 0) {
      FUN_004f96d0(param_1,iVar3,&param_2,0);
      param_1 = param_2;
    }
    if (param_4 == 0) {
      uVar5 = FUN_005b9700(param_1,param_3);
    }
    else {
      uVar5 = FUN_005b99d0(param_1,param_3,param_5);
    }
    unaff_ESI[2] = uVar5;
    if (iVar3 != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
      piVar1 = (int *)(iVar3 + 8 + param_1);
      *piVar1 = *piVar1 + -1;
      uVar4 = *(uint *)(iVar3 + 8 + param_1);
      puVar2 = (undefined4 *)(iVar3 + 4 + param_1);
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
    }
    if ((int *)unaff_ESI[2] != (int *)0x0) {
      unaff_ESI[3] = 0;
      (**(code **)(*(int *)unaff_ESI[2] + 0xb8))();
    }
  }
  return;
}

