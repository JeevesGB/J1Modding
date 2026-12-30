// FUN_005bc1b0 at 005bc1b0

void FUN_005bc1b0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int local_c;
  int *local_8;
  undefined1 auStack_4 [4];
  
  local_8 = *(int **)(param_1 + 0x5c);
  piVar7 = *(int **)*local_8;
  if (piVar7 != (int *)*local_8) {
    do {
      puVar1 = (undefined4 *)piVar7[2];
      puVar1[0x20] = *(int *)(param_1 + 0x40) - puVar1[0x1f];
      piVar7 = (int *)*piVar7;
      if (puVar1[0x1a] == 0) {
        iVar6 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(puVar1[0x3a],&local_c);
        if (iVar6 == 0) {
          if ((local_c == 3) || (local_c == 4)) {
            if (((puVar1[0x3b] & 2) != 0) && ((uint)puVar1[0x22] <= (uint)puVar1[0x20])) {
              if ((puVar1[0x3b] & 1) == 0) goto LAB_005bc23b;
              *(undefined4 *)puVar1[0x12] = 0;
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
            }
          }
          else {
            if ((*(byte *)(puVar1 + 0x3b) & 1) != 0) {
              *(undefined4 *)puVar1[0x12] = 0;
              goto LAB_005bc2be;
            }
LAB_005bc23b:
            FUN_005bbec0();
          }
        }
        else if ((*(byte *)(puVar1 + 0x3b) & 1) == 0) {
          puVar8 = *(undefined4 **)(param_1 + 100);
          iVar6 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x30))(puVar1[0x3a],auStack_4);
          if (iVar6 == 0) {
            (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))(puVar1[0x3a]);
            (**(code **)(**(int **)(param_1 + 0x2c) + 0x80))(puVar1[0x3a],0);
          }
          puVar1[0x3a] = 0;
          if (puVar8 == (undefined4 *)0x0) {
            puVar8 = *(undefined4 **)(param_1 + 0x50);
          }
          if (puVar8 != (undefined4 *)puVar1[0xd]) {
            piVar3 = (int *)puVar1[0xe];
            piVar4 = *(int **)*puVar8;
            piVar5 = (int *)*piVar3;
            if ((piVar4 != piVar3) && (piVar4 != piVar5)) {
              *(int **)piVar5[1] = piVar4;
              *(int **)piVar3[1] = piVar5;
              *(int **)piVar4[1] = piVar3;
              iVar6 = piVar4[1];
              piVar4[1] = piVar5[1];
              piVar5[1] = piVar3[1];
              piVar3[1] = iVar6;
            }
            puVar1[0xd] = puVar8;
            puVar1[0xe] = *(undefined4 *)*puVar8;
          }
        }
        else {
          *(undefined4 *)puVar1[0x12] = 0;
LAB_005bc2be:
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
        }
      }
    } while (piVar7 != (int *)*local_8);
  }
  return;
}

