// FUN_00556790 at 00556790

/* WARNING: Removing unreachable block (ram,0x0055682a) */

void __fastcall FUN_00556790(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  *param_1 = &PTR_FUN_006f91b0;
  piVar5 = param_1 + 6;
  iVar4 = 0x10;
  do {
    iVar3 = 0x10;
    do {
      if ((int *)*piVar5 != (int *)0x0) {
        (**(code **)(*(int *)*piVar5 + 8))(1);
      }
      piVar5 = piVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar6 = 0;
  if ((int)(param_1[3] - param_1[2]) >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1[2] + uVar6 * 4);
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)((int)(param_1[3] - param_1[2]) >> 2));
  }
  param_1[3] = param_1[2];
  if (param_1[2] != 0) {
    FUN_0059ade0();
  }
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

