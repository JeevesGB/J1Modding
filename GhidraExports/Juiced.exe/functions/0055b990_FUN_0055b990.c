// FUN_0055b990 at 0055b990

/* WARNING: Removing unreachable block (ram,0x0055ba2a) */
/* WARNING: Removing unreachable block (ram,0x0055bac6) */

undefined4 __thiscall FUN_0055b990(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  
  if (param_2 == -1) {
    return 0;
  }
  (**(code **)(*param_1 + 0x14))(param_2);
  uVar4 = 0;
  if (param_1[8] != 0) {
    piVar5 = param_1 + 9;
    while (*piVar5 != param_2) {
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 8;
      if ((uint)param_1[8] <= uVar4) {
        return 0;
      }
    }
    piVar5 = param_1 + uVar4 * 8 + 9;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*(int *)param_1[2] + 0x30))(*piVar5);
      piVar1 = piVar5 + 4;
      uVar4 = 0;
      if (piVar5[5] - piVar5[4] >> 2 != 0) {
        do {
          (**(code **)(*(int *)param_1[2] + 0x14))(*(undefined4 *)(*piVar1 + uVar4 * 4));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(piVar5[5] - *piVar1 >> 2));
      }
      piVar5[5] = *piVar1;
      piVar1 = param_1 + param_1[8] * 8 + 1;
      if (piVar5 != piVar1) {
        *piVar5 = *piVar1;
        piVar5[2] = piVar1[2];
        piVar5[3] = piVar1[3];
        uVar4 = 0;
        if (piVar1[5] - piVar1[4] >> 2 != 0) {
          do {
            puVar3 = (undefined4 *)piVar5[5];
            puVar2 = (undefined4 *)(piVar1[4] + uVar4 * 4);
            if (puVar3 == (undefined4 *)piVar5[7]) {
              FUN_00596120(puVar3,puVar2,1,1);
            }
            else {
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = *puVar2;
              }
              piVar5[5] = piVar5[5] + 4;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)(piVar1[5] - piVar1[4] >> 2));
        }
        piVar1[5] = piVar1[4];
        param_1[8] = param_1[8] + -1;
        return 1;
      }
      param_1[8] = param_1[8] + -1;
      return 1;
    }
  }
  return 0;
}

