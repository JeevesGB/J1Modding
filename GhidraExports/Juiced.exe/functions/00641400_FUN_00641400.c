// FUN_00641400 at 00641400

undefined4 FUN_00641400(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  ushort *puVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  int *local_14;
  
  puVar3 = (undefined4 *)param_1[6];
  iVar6 = puVar3[1];
  puVar12 = (undefined1 *)*puVar3;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    puVar12 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  uVar1 = *puVar12;
  iVar6 = iVar6 + -1;
  puVar12 = puVar12 + 1;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    puVar12 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  iVar6 = iVar6 + -1;
  pbVar13 = puVar12 + 1;
  iVar7 = CONCAT11(uVar1,*puVar12) - 2;
  do {
    iVar5 = iVar7;
    if (iVar5 < 1) {
      if (iVar5 != 0) {
        puVar4 = (undefined4 *)*param_1;
        puVar4[5] = 0xb;
        (*(code *)*puVar4)(param_1);
      }
      *puVar3 = pbVar13;
      puVar3[1] = iVar6;
      return 1;
    }
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar3[3])(param_1);
      if (iVar6 == 0) {
        return 0;
      }
      pbVar13 = (byte *)*puVar3;
      iVar6 = puVar3[1];
    }
    bVar2 = *pbVar13;
    iVar7 = *param_1;
    iVar8 = (int)(uint)bVar2 >> 4;
    *(undefined4 *)(iVar7 + 0x14) = 0x51;
    uVar10 = bVar2 & 0xf;
    *(uint *)(iVar7 + 0x18) = uVar10;
    iVar6 = iVar6 + -1;
    pbVar13 = pbVar13 + 1;
    *(int *)(iVar7 + 0x1c) = iVar8;
    (**(code **)(iVar7 + 4))(param_1,1);
    if (3 < uVar10) {
      puVar4 = (undefined4 *)*param_1;
      puVar4[5] = 0x1f;
      puVar4[6] = uVar10;
      (*(code *)*puVar4)(param_1);
    }
    if (param_1[uVar10 + 0x2a] == 0) {
      iVar7 = FUN_006749c0(param_1);
      param_1[uVar10 + 0x2a] = iVar7;
    }
    iVar7 = param_1[uVar10 + 0x2a];
    local_14 = &DAT_006e2b60;
    do {
      if (iVar8 == 0) {
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar3[3])(param_1);
          if (iVar6 == 0) {
            return 0;
          }
          pbVar13 = (byte *)*puVar3;
          iVar6 = puVar3[1];
        }
        uVar9 = (ushort)*pbVar13;
      }
      else {
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar3[3])(param_1);
          if (iVar6 == 0) {
            return 0;
          }
          pbVar13 = (byte *)*puVar3;
          iVar6 = puVar3[1];
        }
        bVar2 = *pbVar13;
        iVar6 = iVar6 + -1;
        pbVar13 = pbVar13 + 1;
        if (iVar6 == 0) {
          iVar6 = (*(code *)puVar3[3])(param_1);
          if (iVar6 == 0) {
            return 0;
          }
          pbVar13 = (byte *)*puVar3;
          iVar6 = puVar3[1];
        }
        uVar9 = (ushort)bVar2 * 0x100 + (ushort)*pbVar13;
      }
      *(ushort *)(iVar7 + *local_14 * 2) = uVar9;
      iVar6 = iVar6 + -1;
      local_14 = local_14 + 1;
      pbVar13 = pbVar13 + 1;
    } while ((int)local_14 < 0x6e2c60);
    if (1 < *(int *)(*param_1 + 0x68)) {
      puVar11 = (ushort *)(iVar7 + 4);
      local_14 = (int *)0x8;
      do {
        iVar7 = *param_1;
        *(uint *)(iVar7 + 0x18) = (uint)puVar11[-2];
        *(uint *)(iVar7 + 0x1c) = (uint)puVar11[-1];
        *(uint *)(iVar7 + 0x20) = (uint)*puVar11;
        *(uint *)(iVar7 + 0x24) = (uint)puVar11[1];
        *(uint *)(iVar7 + 0x28) = (uint)puVar11[2];
        *(uint *)(iVar7 + 0x2c) = (uint)puVar11[3];
        *(uint *)(iVar7 + 0x30) = (uint)puVar11[4];
        *(uint *)(iVar7 + 0x34) = (uint)puVar11[5];
        *(undefined4 *)(iVar7 + 0x14) = 0x5d;
        (**(code **)(iVar7 + 4))(param_1,2);
        puVar11 = puVar11 + 8;
        local_14 = (int *)((int)local_14 + -1);
      } while (local_14 != (int *)0x0);
    }
    iVar7 = iVar5 + -0x41;
    if (iVar8 != 0) {
      iVar7 = iVar5 + -0x81;
    }
  } while( true );
}

