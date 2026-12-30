// FUN_0048f4b0 at 0048f4b0

/* WARNING: Removing unreachable block (ram,0x0048f526) */

void __fastcall FUN_0048f4b0(int *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)param_1[1]) {
    do {
      puVar1 = (undefined4 *)*puVar3;
      if (puVar1 != (undefined4 *)0x0) {
        if (puVar1[4] != 0) {
          FUN_0059ade0();
        }
        if (puVar1[5] != 0) {
          FUN_0059ade0();
        }
        if (puVar1[6] != 0) {
          FUN_0059ade0();
        }
        puVar2 = (undefined2 *)*puVar1;
        if (puVar2 != (undefined2 *)puVar1[1]) {
          *puVar2 = 0;
          puVar2 = (undefined2 *)*puVar1;
          puVar1[1] = puVar2;
        }
        if (puVar2 != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != (undefined4 *)param_1[1]);
  }
  param_1[1] = *param_1;
  if (*param_1 != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

