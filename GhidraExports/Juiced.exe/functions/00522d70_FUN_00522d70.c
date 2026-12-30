// FUN_00522d70 at 00522d70

void FUN_00522d70(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *in_EAX;
  
  iVar3 = *in_EAX;
  iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
  piVar1 = (int *)(iVar4 + 8 + iVar3);
  *piVar1 = *piVar1 + -1;
  puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
  uVar5 = puVar2[1];
  if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
    if ((int)uVar5 < 0) {
      (**(code **)*puVar2)(0);
      return;
    }
    (**(code **)*puVar2)(1);
  }
  return;
}

