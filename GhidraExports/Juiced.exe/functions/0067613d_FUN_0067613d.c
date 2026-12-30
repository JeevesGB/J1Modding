// FUN_0067613d at 0067613d

void FUN_0067613d(uint *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  puVar9 = param_2;
  puVar2 = param_1;
  if (5 < (int)param_3) {
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 0xb);
  iVar4 = (int)param_3 * 4;
  if (bVar1 == 1) {
    uVar5 = *(uint *)(&DAT_006e30b0 + iVar4);
    uVar8 = *param_1;
    param_3 = (undefined4 *)0x0;
    param_1 = param_2;
    param_2 = (undefined4 *)0x7;
    if (uVar8 <= uVar5) goto LAB_00676346;
    do {
      param_3 = (undefined4 *)
                ((uint)param_3 |
                (*(byte *)((uVar5 >> 3) + (int)puVar9) >> (7 - ((byte)uVar5 & 7) & 0x1f) & 1) <<
                ((byte)param_2 & 0x1f));
      if (param_2 == (undefined4 *)0x0) {
        uVar3 = param_3._0_1_;
        param_3 = (undefined4 *)0x0;
        param_2 = (undefined4 *)0x7;
        *(undefined1 *)param_1 = uVar3;
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
      else {
        param_2 = (undefined4 *)((int)param_2 + -1);
      }
      uVar5 = uVar5 + *(int *)(&DAT_006e30cc + iVar4);
    } while (uVar5 < uVar8);
    bVar11 = param_2 == (undefined4 *)0x7;
  }
  else if (bVar1 == 2) {
    uVar5 = *(uint *)(&DAT_006e30b0 + iVar4);
    uVar8 = *param_1;
    param_3 = (undefined4 *)0x0;
    param_1 = param_2;
    param_2 = (undefined4 *)0x6;
    if (uVar8 <= uVar5) goto LAB_00676346;
    do {
      param_3 = (undefined4 *)
                ((uint)param_3 |
                (*(byte *)((uVar5 >> 2) + (int)puVar9) >>
                 (('\x03' - ((byte)uVar5 & 3)) * '\x02' & 0x1f) & 3) << ((byte)param_2 & 0x1f));
      if (param_2 == (undefined4 *)0x0) {
        uVar3 = param_3._0_1_;
        param_3 = (undefined4 *)0x0;
        param_2 = (undefined4 *)0x6;
        *(undefined1 *)param_1 = uVar3;
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
      else {
        param_2 = (undefined4 *)((int)param_2 + -2);
      }
      uVar5 = uVar5 + *(int *)(&DAT_006e30cc + iVar4);
    } while (uVar5 < uVar8);
    bVar11 = param_2 == (undefined4 *)0x6;
  }
  else {
    if (bVar1 != 4) {
      uVar5 = *param_1;
      uVar6 = (uint)(bVar1 >> 3);
      uVar8 = *(uint *)(&DAT_006e30b0 + iVar4);
      param_3 = param_2;
      for (; uVar8 < uVar5; uVar8 = uVar8 + *(int *)(&DAT_006e30cc + iVar4)) {
        puVar9 = (undefined4 *)(uVar8 * uVar6 + (int)param_2);
        if (param_3 != puVar9) {
          puVar10 = param_3;
          for (uVar7 = (uint)(bVar1 >> 5); uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
        }
        param_3 = (undefined4 *)((int)param_3 + uVar6);
      }
      goto LAB_00676346;
    }
    uVar5 = *(uint *)(&DAT_006e30b0 + iVar4);
    uVar8 = *param_1;
    param_3 = (undefined4 *)0x0;
    param_1 = param_2;
    param_2 = (undefined4 *)0x4;
    if (uVar8 <= uVar5) goto LAB_00676346;
    do {
      param_3 = (undefined4 *)
                ((uint)param_3 |
                (*(byte *)((uVar5 >> 1) + (int)puVar9) >> (((byte)uVar5 & 1) * -4 + 4 & 0x1f) & 0xf)
                << ((byte)param_2 & 0x1f));
      if (param_2 == (undefined4 *)0x0) {
        uVar3 = param_3._0_1_;
        param_3 = (undefined4 *)0x0;
        param_2 = (undefined4 *)0x4;
        *(undefined1 *)param_1 = uVar3;
        param_1 = (undefined4 *)((int)param_1 + 1);
      }
      else {
        param_2 = (undefined4 *)((int)param_2 + -4);
      }
      uVar5 = uVar5 + *(int *)(&DAT_006e30cc + iVar4);
    } while (uVar5 < uVar8);
    bVar11 = param_2 == (undefined4 *)0x4;
  }
  if (!bVar11) {
    *(undefined1 *)param_1 = param_3._0_1_;
  }
LAB_00676346:
  uVar5 = ((*(uint *)(&DAT_006e30cc + iVar4) - *(int *)(&DAT_006e30b0 + iVar4)) + -1 + *puVar2) /
          *(uint *)(&DAT_006e30cc + iVar4);
  *puVar2 = uVar5;
  puVar2[1] = *(byte *)((int)puVar2 + 0xb) * uVar5 + 7 >> 3;
  return;
}

