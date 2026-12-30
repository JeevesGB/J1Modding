// FUN_005c0820 at 005c0820

void FUN_005c0820(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = &PTR_FUN_006fdf18;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0xc] = 0xffffffff;
  if (unaff_ESI[0xd] != 0) {
    iVar1 = *(int *)unaff_ESI[0xe];
    piVar2 = (int *)((int *)unaff_ESI[0xe])[1];
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
    FUN_0059ade0();
  }
  unaff_ESI[0xd] = 0;
  if ((int *)unaff_ESI[0xf] != (int *)0x0) {
    (**(code **)(*(int *)unaff_ESI[0xf] + 0x10))();
    puVar3 = (undefined4 *)unaff_ESI[0xf];
    puVar3[1] = puVar3[1] + -1;
    uVar4 = puVar3[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar3)(0);
        *unaff_ESI = &PTR_FUN_006ee1bc;
        return;
      }
      (**(code **)*puVar3)(1);
    }
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

