// FUN_006652d0 at 006652d0

undefined4 __thiscall
FUN_006652d0(int param_1,int param_2,int *param_3,int param_4,uint param_5,uint param_6)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  if (param_6 == 0) {
    param_6 = 0;
    if (param_5 != 0) {
      do {
        piVar1 = (int *)(param_4 + param_6 * 4);
        puVar2 = (uint *)*piVar1;
        if (((*puVar2 & 0xfff00000) != 0x11000000) && ((*puVar2 & 0xfff00000) != 0x72100000)) {
          iVar3 = *(int *)puVar2[2];
          iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
          if ((*(ushort *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar4 + 4) * 4) + 4) & 0x840
              ) != 0) {
            uVar6 = *(uint *)(iVar4 + 0xc);
            if ((5 < uVar6) || (piVar7 = (int *)(param_2 + uVar6 * 4), *piVar7 != 0)) {
              return 0;
            }
            piVar5 = param_3 + uVar6;
            if (*piVar5 == -1) {
              *piVar5 = iVar3;
            }
            else if (*piVar5 != iVar3) {
              return 0;
            }
            *piVar7 = (int)puVar2;
            *piVar1 = 0;
            *piVar5 = *(int *)puVar2[2];
          }
        }
        param_6 = param_6 + 1;
      } while (param_6 < param_5);
    }
  }
  else if (param_6 == 1) {
    param_6 = 0;
    if (param_5 != 0) {
      do {
        piVar1 = (int *)(param_4 + param_6 * 4);
        puVar2 = (uint *)*piVar1;
        if (((puVar2 != (uint *)0x0) && ((*puVar2 & 0xfff00000) != 0x11000000)) &&
           ((*puVar2 & 0xfff00000) != 0x72100000)) {
          uVar6 = 0;
          piVar7 = param_3;
          do {
            if ((*(int *)((param_2 - (int)param_3) + (int)piVar7) == 0) &&
               ((*piVar7 == *(int *)puVar2[2] || (*piVar7 == -1)))) break;
            uVar6 = uVar6 + 1;
            piVar7 = piVar7 + 1;
          } while (uVar6 < 6);
          if (uVar6 == 6) {
            return 0;
          }
          param_3[uVar6] = *(int *)puVar2[2];
          *(uint **)(uVar6 * 4 + param_2) = puVar2;
          *piVar1 = 0;
        }
        param_6 = param_6 + 1;
      } while (param_6 < param_5);
    }
  }
  else if ((param_6 == 2) && (param_6 = 0, param_5 != 0)) {
    do {
      piVar1 = (int *)(param_4 + param_6 * 4);
      puVar2 = (uint *)*piVar1;
      if ((puVar2 != (uint *)0x0) &&
         (((*puVar2 & 0xfff00000) == 0x11000000 || ((*puVar2 & 0xfff00000) == 0x72100000)))) {
        uVar6 = 0;
        do {
          if (*(int *)(param_2 + uVar6 * 4) == 0) break;
          uVar6 = uVar6 + 1;
        } while (uVar6 < 6);
        if (uVar6 == 6) {
          return 0;
        }
        param_3[uVar6] = *(int *)puVar2[2];
        *(uint **)(uVar6 * 4 + param_2) = puVar2;
        *piVar1 = 0;
      }
      param_6 = param_6 + 1;
    } while (param_6 < param_5);
  }
  return 1;
}

