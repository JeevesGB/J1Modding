// FUN_005bc3a0 at 005bc3a0

void __fastcall FUN_005bc3a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_18 [6];
  
  local_18[0] = *(undefined4 *)(param_1 + 0x60);
  local_18[1] = *(undefined4 *)(param_1 + 0x58);
  local_18[2] = *(undefined4 *)(param_1 + 0x5c);
  local_18[3] = *(undefined4 *)(param_1 + 0x54);
  local_18[4] = *(undefined4 *)(param_1 + 100);
  local_18[5] = *(undefined4 *)(param_1 + 0x50);
  iVar5 = 0;
  do {
    piVar1 = (int *)local_18[iVar5];
    piVar2 = (int *)*piVar1;
    piVar6 = (int *)*piVar2;
    if (piVar6 != piVar2) {
      do {
        puVar3 = (undefined4 *)piVar6[2];
        piVar6 = (int *)*piVar6;
        if ((*(byte *)(puVar3 + 0x3b) & 1) != 0) {
          puVar3[1] = puVar3[1] + -1;
          uVar4 = puVar3[1];
          if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
            if ((int)uVar4 < 0) {
              (**(code **)*puVar3)(0);
            }
            else {
              (**(code **)*puVar3)(1);
            }
          }
        }
      } while (piVar6 != (int *)*piVar1);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 6);
  return;
}

