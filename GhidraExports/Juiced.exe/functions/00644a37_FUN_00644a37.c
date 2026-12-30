// FUN_00644a37 at 00644a37

int * FUN_00644a37(int *param_1,byte *param_2,byte *param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  byte bVar4;
  ushort uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_18 [4];
  int local_8;
  
  pbVar9 = param_2;
  if (*(byte *)(param_1 + 2) != 3) {
    bVar3 = false;
    iVar12 = *param_1;
    local_8 = iVar12;
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      iVar8 = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)*(byte *)((int)param_1 + 9);
      iVar8 = uVar7 - *param_3;
      local_18[1] = uVar7 - param_3[1];
      local_18[2] = uVar7 - param_3[2];
      uVar7 = 3;
    }
    local_18[0] = iVar8;
    if ((*(byte *)(param_1 + 2) & 4) != 0) {
      local_18[uVar7] = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[4];
      uVar7 = uVar7 + 1;
    }
    iVar10 = 0;
    if (uVar7 != 0) {
      do {
        if (local_18[iVar10] < 1) {
          local_18[iVar10] = 0;
          iVar8 = local_18[0];
        }
        else {
          bVar3 = true;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)uVar7);
      uVar11 = 0;
      if (bVar3) {
        cVar2 = *(char *)((int)param_1 + 9);
        if (cVar2 == '\x02') {
          for (iVar12 = param_1[1]; param_1 = (int *)0x0, iVar12 != 0; iVar12 = iVar12 + -1) {
            *param_2 = *param_2 >> 1 & 0x55;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar2 == '\x04') {
          piVar1 = param_1 + 1;
          bVar6 = (byte)iVar8;
          uVar7 = 0xf0 >> (bVar6 & 0x1f) & 0xfffffff0;
          bVar4 = (byte)uVar7 | (byte)(0xf >> (bVar6 & 0x1f));
          param_1 = (int *)CONCAT31((int3)(uVar7 >> 8),bVar4);
          for (iVar12 = *piVar1; iVar12 != 0; iVar12 = iVar12 + -1) {
            *param_2 = *param_2 >> (bVar6 & 0x1f) & bVar4;
            param_2 = param_2 + 1;
          }
        }
        else if (cVar2 == '\b') {
          if (iVar12 * uVar7 != 0) {
            do {
              param_1 = (int *)(uVar11 / uVar7);
              *param_2 = *param_2 >> (*(byte *)(local_18 + uVar11 % uVar7) & 0x1f);
              param_2 = param_2 + 1;
              uVar11 = uVar11 + 1;
            } while (uVar11 < iVar12 * uVar7);
          }
        }
        else if (cVar2 == '\x10') {
          param_2 = (byte *)0x0;
          if ((int *)(iVar12 * uVar7) != (int *)0x0) {
            do {
              uVar5 = (ushort)((ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1]) >>
                      ((byte)(short)local_18[(uint)param_2 % uVar7] & 0x1f);
              *pbVar9 = (byte)(uVar5 >> 8);
              pbVar9[1] = (byte)uVar5;
              pbVar9 = pbVar9 + 2;
              param_1 = (int *)((int)param_2 + 1);
              param_2 = (byte *)param_1;
            } while (param_1 < (int *)(iVar12 * uVar7));
          }
        }
      }
    }
  }
  return param_1;
}

