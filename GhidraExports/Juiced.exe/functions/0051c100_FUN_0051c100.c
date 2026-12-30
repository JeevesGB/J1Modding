// FUN_0051c100 at 0051c100

void __fastcall FUN_0051c100(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  piVar2 = (int *)param_1[2];
  *param_1 = &PTR_FUN_006f73dc;
  if (piVar2 != (int *)0x0) {
    iVar3 = *(int *)(*piVar2 + 4);
    piVar1 = (int *)(iVar3 + 4 + (int)piVar2);
    *piVar1 = *piVar1 + -1;
    puVar5 = (undefined4 *)(iVar3 + (int)piVar2);
    uVar4 = puVar5[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar5)(0);
        *param_1 = &PTR_LAB_006f73b4;
        return;
      }
      (**(code **)*puVar5)(1);
    }
  }
  *param_1 = &PTR_LAB_006f73b4;
  return;
}

