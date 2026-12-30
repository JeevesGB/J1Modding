// FUN_00521e10 at 00521e10

void FUN_00521e10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_EAX;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined1 local_4 [4];
  
  (**(code **)(**(int **)(in_EAX + 0x10) + 0x44))(local_4);
  if (unaff_ESI != DAT_0075e148) {
    if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
      (**(code **)(*DAT_0075e148 + 0x10))();
    }
    DAT_0075e148 = unaff_ESI;
    (**(code **)(*unaff_ESI + 0xc))();
  }
  iVar3 = *(int *)(unaff_ESI[1] + 4);
  piVar1 = (int *)(iVar3 + 8 + (int)unaff_ESI);
  *piVar1 = *piVar1 + -1;
  puVar2 = (undefined4 *)(iVar3 + 4 + (int)unaff_ESI);
  uVar4 = puVar2[1];
  if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
    if ((int)uVar4 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  (**(code **)(*DAT_0075e0a8 + 4))(unaff_retaddr,param_1,param_2,param_3,param_4);
  return;
}

