// FUN_00515d5e at 00515d5e

void FUN_00515d5e(void)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int in_EAX;
  undefined4 *unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    puVar2 = *(undefined4 **)(in_EAX + 0x30);
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    FUN_0059ade0();
    unaff_ESI[5] = 0;
  }
  iVar4 = unaff_ESI[4];
  if (iVar4 != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + iVar4);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar5 + 4 + iVar4);
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
        *unaff_ESI = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*puVar2)(1);
    }
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

