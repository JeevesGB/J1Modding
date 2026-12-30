// FUN_0055b8a0 at 0055b8a0

void __fastcall FUN_0055b8a0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_006f9360;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + -1;
    uVar2 = puVar4[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar4)(0);
      }
      else {
        (**(code **)*puVar4)(1);
      }
    }
  }
  puVar4 = param_1 + 0x2d;
  iVar3 = 4;
  do {
    piVar1 = puVar4 + -8;
    puVar4 = puVar4 + -8;
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *param_1 = &PTR_FUN_006ee1bc;
  return;
}

