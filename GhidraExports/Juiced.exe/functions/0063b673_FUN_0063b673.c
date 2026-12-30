// FUN_0063b673 at 0063b673

undefined4 FUN_0063b673(int param_1,uint param_2,uint *param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint local_10;
  uint local_c;
  
  if ((int)param_2 < 0) {
    puVar4 = (undefined4 *)~param_2;
  }
  else {
    piVar1 = (int *)(param_1 + 0xc4);
    *(undefined4 *)(*piVar1 + 4) = 1;
    *(undefined4 *)*piVar1 = 3;
    *(uint *)(*piVar1 + 0x10) = param_4;
    *(undefined4 *)(*piVar1 + 0x14) = 4;
    *(undefined4 *)(*piVar1 + 0x18) = 1;
    puVar4 = (undefined4 *)FUN_0063a839(param_2,1,1);
    if (puVar4 == (undefined4 *)0x0) {
      return 0x8876086c;
    }
  }
  piVar1 = (int *)puVar4[1];
  if (((piVar1[4] != 0) && (puVar4[2] == -1)) && (param_4 <= (uint)piVar1[4])) {
    if (*(int *)(param_1 + 0x3c) == 3) {
      uVar2 = FUN_00635086(~(uint)puVar4,param_3,param_4);
      return uVar2;
    }
    if (piVar1[1] == 1) {
      iVar6 = *piVar1;
      uVar5 = piVar1[5];
      puVar8 = (uint *)*puVar4;
      param_2 = 4;
      if (uVar5 < 5) {
        param_2 = uVar5;
      }
      if (iVar6 == 1) {
        if (param_4 != 0) {
          local_10 = param_4;
          do {
            if (param_2 != 0) {
              puVar3 = puVar8;
              uVar7 = param_2;
              do {
                *puVar3 = (uint)(*(float *)((int)puVar3 + ((int)param_3 - (int)puVar8)) != 0.0);
                puVar3 = puVar3 + 1;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            puVar8 = puVar8 + uVar5;
            param_3 = param_3 + 4;
            local_10 = local_10 - 1;
          } while (local_10 != 0);
        }
      }
      else if (iVar6 == 2) {
        if (param_4 != 0) {
          local_10 = param_4;
          do {
            if (param_2 != 0) {
              local_c = param_2;
              puVar3 = puVar8;
              do {
                uVar7 = __ftol();
                *puVar3 = uVar7;
                puVar3 = puVar3 + 1;
                local_c = local_c - 1;
              } while (local_c != 0);
            }
            puVar8 = puVar8 + uVar5;
            local_10 = local_10 - 1;
          } while (local_10 != 0);
        }
      }
      else {
        if (iVar6 != 3) {
          return 0x8876086c;
        }
        if (uVar5 == 4) {
          for (uVar5 = (param_4 << 4) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *param_3;
            param_3 = param_3 + 1;
            puVar8 = puVar8 + 1;
          }
          for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(char *)puVar8 = (char)*param_3;
            param_3 = (uint *)((int)param_3 + 1);
            puVar8 = (uint *)((int)puVar8 + 1);
          }
        }
        else {
          for (; param_4 != 0; param_4 = param_4 - 1) {
            if (param_2 != 0) {
              puVar3 = puVar8;
              uVar7 = param_2;
              do {
                *puVar3 = *(uint *)(((int)param_3 - (int)puVar8) + (int)puVar3);
                puVar3 = puVar3 + 1;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            param_3 = param_3 + 4;
            puVar8 = puVar8 + uVar5;
          }
        }
      }
      uVar2 = FUN_0062f0b9(puVar4);
      return uVar2;
    }
  }
  return 0x8876086c;
}

