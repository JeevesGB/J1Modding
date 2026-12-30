// FUN_006425f0 at 006425f0

void FUN_006425f0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = param_1[5];
  if ((iVar2 == 0x65) || (iVar2 == 0x66)) {
    if ((uint)param_1[0x3a] < (uint)param_1[8]) {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x43;
      (*(code *)*puVar1)(param_1);
    }
    (**(code **)(param_1[0x55] + 8))(param_1);
  }
  else if (iVar2 != 0x67) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[0x55];
  iVar2 = puVar1[4];
  while (iVar2 == 0) {
    (*(code *)*puVar1)(param_1);
    uVar3 = param_1[0x3e];
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        puVar1 = (undefined4 *)param_1[2];
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[1] = uVar4;
          puVar1[2] = uVar3;
          (*(code *)*puVar1)(param_1);
        }
        iVar2 = (**(code **)(param_1[0x58] + 4))(param_1,0);
        if (iVar2 == 0) {
          puVar1 = (undefined4 *)*param_1;
          puVar1[5] = 0x18;
          (*(code *)*puVar1)(param_1);
        }
        uVar3 = param_1[0x3e];
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    (**(code **)(param_1[0x55] + 8))(param_1);
    puVar1 = (undefined4 *)param_1[0x55];
    iVar2 = puVar1[4];
  }
  (**(code **)(param_1[0x59] + 0xc))(param_1);
  (**(code **)(param_1[6] + 0x10))(param_1);
  FUN_00674950(param_1);
  return;
}

