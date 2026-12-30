// FUN_0069fec0 at 0069fec0

void FUN_0069fec0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 local_18;
  int local_10;
  
  puVar5 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xa0);
  iVar1 = param_1[0x4c];
  param_1[0x72] = (int)puVar5;
  *puVar5 = FUN_0069f040;
  puVar5[1] = FUN_0069f070;
  puVar5[2] = 0;
  if (iVar1 != 0) {
    puVar11 = (undefined4 *)*param_1;
    puVar11[5] = 0x19;
    (*(code *)*puVar11)(param_1);
  }
  if ((param_1[0x13] == 0) || (bVar4 = true, param_1[0x50] < 2)) {
    bVar4 = false;
  }
  local_10 = 0;
  if (0 < param_1[9]) {
    piVar6 = (int *)(param_1[0x37] + 0x24);
    puVar11 = puVar5 + 0xd;
    do {
      iVar7 = (piVar6[-7] * *piVar6) / param_1[0x50];
      iVar8 = (piVar6[-6] * *piVar6) / param_1[0x50];
      iVar1 = piVar6[3];
      iVar10 = param_1[0x4f];
      iVar2 = param_1[0x4e];
      puVar11[0xc] = iVar8;
      if (iVar1 == 0) {
        *puVar11 = FUN_0069f180;
      }
      else if ((iVar7 == iVar2) && (iVar8 == iVar10)) {
        *puVar11 = FUN_0069f160;
      }
      else {
        if (iVar7 * 2 == iVar2) {
          if (iVar8 == iVar10) {
            if ((bVar4) && (2 < (uint)piVar6[1])) {
              *puVar11 = FUN_0069fdc0;
            }
            else {
              *puVar11 = FUN_0069f290;
            }
          }
          else {
            if ((iVar7 * 2 != iVar2) || (iVar8 * 2 != iVar10)) goto LAB_006a0013;
            if ((bVar4) && (2 < (uint)piVar6[1])) {
              *puVar11 = FUN_0069fe40;
              puVar5[2] = 1;
            }
            else {
              *puVar11 = FUN_0069f2f0;
            }
          }
        }
        else {
LAB_006a0013:
          if ((iVar2 % iVar7 == 0) && (iVar1 = param_1[0x4f], iVar1 % iVar8 == 0)) {
            local_18 = (undefined1)(iVar2 / iVar7);
            *puVar11 = FUN_0069f1a0;
            *(undefined1 *)(local_10 + 0x8c + (int)puVar5) = local_18;
            *(char *)(local_10 + 0x96 + (int)puVar5) = (char)(iVar1 / iVar8);
          }
          else {
            puVar3 = (undefined4 *)*param_1;
            puVar3[5] = 0x26;
            (*(code *)*puVar3)(param_1);
          }
        }
        iVar1 = param_1[1];
        iVar10 = param_1[0x4f] * ((uint)(puVar5[2] == 1) * 2 + 1);
        uVar9 = FUN_00674a40(param_1[0x1c],param_1[0x4e]);
        uVar9 = (**(code **)(iVar1 + 8))(param_1,1,uVar9,iVar10);
        puVar11[-10] = uVar9;
      }
      local_10 = local_10 + 1;
      piVar6 = piVar6 + 0x15;
      puVar11 = puVar11 + 1;
    } while (local_10 < param_1[9]);
  }
  return;
}

