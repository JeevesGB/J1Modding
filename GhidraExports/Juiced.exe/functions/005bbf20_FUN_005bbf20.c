// FUN_005bbf20 at 005bbf20

void FUN_005bbf20(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *local_8;
  
  piVar1 = *(int **)(param_1 + 0x88);
  local_8 = *(int **)**(undefined4 **)(param_1 + 0x58);
  uVar10 = (**(code **)(*piVar1 + 0x10))();
  uVar10 = __allmul(uVar10,1000,0);
  uVar11 = (**(code **)(*piVar1 + 0x14))();
  uVar10 = __aulldiv(uVar10,uVar11);
  *(undefined8 *)(param_1 + 0x40) = uVar10;
  if (local_8 != (int *)**(int **)(param_1 + 0x58)) {
    do {
      piVar1 = (int *)*local_8;
      puVar2 = (undefined4 *)local_8[2];
      uVar7 = *(int *)(param_1 + 0x40) - puVar2[0x1f];
      puVar2[0x20] = uVar7;
      if (((uVar7 < (uint)puVar2[0x21]) && ((uint)puVar2[0x19] < (uint)puVar2[0x23])) &&
         (uVar7 < (uint)puVar2[0x22])) {
        fVar6 = (float)(int)(puVar2[0x24] * uVar7);
        if ((int)(puVar2[0x24] * uVar7) < 0) {
          fVar6 = fVar6 + 4.2949673e+09;
        }
        puVar2[0x19] = (int)ROUND(fVar6 * 0.001);
        if (puVar2[0x1a] == 0) {
          if ((*(byte *)(puVar2 + 0x3b) & 1) == 0) {
            FUN_005c08a0();
          }
          else {
            *(undefined4 *)puVar2[0x12] = 0;
            puVar2[1] = puVar2[1] + -1;
            uVar7 = puVar2[1];
            if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
              if ((int)uVar7 < 0) {
                (**(code **)*puVar2)(0);
              }
              else {
                (**(code **)*puVar2)(1);
              }
            }
          }
        }
        else {
          puVar2[0x19] = (uint)(int)ROUND(fVar6 * 0.001) % (uint)puVar2[0x23];
          FUN_005c08a0();
        }
      }
      else {
        if (puVar2[0x1a] == 0) {
          if ((*(byte *)(puVar2 + 0x3b) & 1) != 0) {
            *(undefined4 *)puVar2[0x12] = 0;
            puVar2[1] = puVar2[1] + -1;
            uVar7 = puVar2[1];
            if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
              if ((int)uVar7 < 0) {
                (**(code **)*puVar2)(0);
              }
              else {
                (**(code **)*puVar2)(1);
              }
            }
            goto LAB_005bc194;
          }
          puVar9 = *(undefined4 **)(param_1 + 0x50);
        }
        else {
          iVar8 = (uVar7 - puVar2[0x21]) * puVar2[0x24];
          fVar6 = (float)iVar8;
          if (iVar8 < 0) {
            fVar6 = fVar6 + 4.2949673e+09;
          }
          puVar2[0x19] = (uint)(int)ROUND(fVar6 * 0.001) % (uint)puVar2[0x23];
          puVar9 = *(undefined4 **)(param_1 + 0x54);
        }
        if (puVar9 != (undefined4 *)puVar2[0xd]) {
          piVar3 = (int *)puVar2[0xe];
          piVar4 = *(int **)*puVar9;
          piVar5 = (int *)*piVar3;
          if ((piVar4 != piVar3) && (piVar4 != piVar5)) {
            *(int **)piVar5[1] = piVar4;
            *(int **)piVar3[1] = piVar5;
            *(int **)piVar4[1] = piVar3;
            iVar8 = piVar4[1];
            piVar4[1] = piVar5[1];
            piVar5[1] = piVar3[1];
            piVar3[1] = iVar8;
          }
          puVar2[0xd] = puVar9;
          puVar2[0xe] = *(undefined4 *)*puVar9;
        }
      }
LAB_005bc194:
      local_8 = piVar1;
    } while (piVar1 != (int *)**(int **)(param_1 + 0x58));
  }
  return;
}

