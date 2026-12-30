// FUN_0063afc9 at 0063afc9

int __thiscall FUN_0063afc9(int param_1,int param_2,int param_3,int *param_4,uint *param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint local_8;
  
  iVar3 = param_2 * 100 + *(int *)(param_1 + 0x2c);
  puVar10 = (undefined4 *)(param_3 * 100 + *(int *)(iVar3 + 4));
  puVar1 = (&PTR_LAB_006dc76c)[(uint)*(ushort *)((int)puVar10 + 0x52) * 7];
  if ((((puVar1 != (undefined *)0x10) && (puVar1 != (undefined *)0xf)) &&
      (puVar1 != (undefined *)0x5)) && (puVar1 != (undefined *)0xa)) {
    return -0x7fffbffb;
  }
  if ((param_4 != (int *)0x0) &&
     (uVar4 = (**(code **)(*param_4 + 0x10))(param_4), *param_5 + 1 <= uVar4)) {
    iVar5 = (**(code **)(*param_4 + 0xc))(param_4);
    local_8 = *(uint *)(iVar5 + *param_5 * 4);
  }
  *param_5 = *param_5 + 1;
  if (((param_4 == (int *)0x0) ||
      (uVar4 = (**(code **)(*param_4 + 0x10))(param_4), uVar4 < *param_5)) || (local_8 < 2)) {
    return -0x7fffbffb;
  }
  puVar6 = (undefined4 *)FUN_004eea60(local_8);
  if (puVar6 != (undefined4 *)0x0) {
    if (local_8 != 0) {
      iVar5 = (uint)((local_8 & 3) != 0) + (local_8 >> 2);
      uVar4 = (**(code **)(*param_4 + 0x10))(param_4);
      if (*param_5 + iVar5 <= uVar4) {
        iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
        puVar8 = (undefined4 *)(iVar7 + *param_5 * 4);
        puVar9 = puVar6;
        for (uVar4 = local_8 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar4 = local_8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
      }
      *param_5 = *param_5 + iVar5;
    }
    uVar4 = (**(code **)(*param_4 + 0x10))(param_4);
    if (((uVar4 < *param_5) ||
        (param_5 = (uint *)0x0, *(char *)((local_8 - 1) + (int)puVar6) != '\0')) ||
       (puVar8 = (undefined4 *)FUN_0063a839(puVar6,2,0), puVar8 == (undefined4 *)0x0)) {
LAB_0063b166:
      param_5 = (uint *)0x80004005;
      goto LAB_0063b277;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0xb0) + puVar8[5] * 4);
    if (*(int *)(iVar5 + 0x40) == 0) {
      iVar7 = *(int *)(param_1 + 0x20);
    }
    else {
      iVar7 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
    }
    puVar1 = *(undefined **)(*(int *)(iVar5 + 0x2c) + puVar8[6] + iVar7);
    puVar10[0xc] = puVar10[0xc] & 0xfffffffd;
    puVar2 = (&PTR_LAB_006dc76c)[(uint)*(ushort *)((int)puVar10 + 0x52) * 7];
    if (puVar2 == (undefined *)0x5) {
      if (((puVar1 != (undefined *)0x5) && (puVar1 != (undefined *)0x6)) &&
         ((puVar1 != (undefined *)0x7 &&
          ((puVar1 != (undefined *)0x8 && (puVar1 != (undefined *)0x9)))))) {
        param_5 = (uint *)0x80004005;
      }
      *puVar10 = 1;
LAB_0063b20d:
      if ((int)param_5 < 0) goto LAB_0063b277;
    }
    else {
      if (puVar2 == (undefined *)0xa) {
        if ((((puVar1 != (undefined *)0xa) && (puVar1 != (undefined *)0xb)) &&
            (puVar1 != (undefined *)0xc)) &&
           ((puVar1 != (undefined *)0xd && (puVar1 != (undefined *)0xe)))) {
          param_5 = (uint *)0x80004005;
        }
        *puVar10 = 0;
        goto LAB_0063b20d;
      }
      if ((0xe < (int)puVar2) && ((int)puVar2 < 0x11)) {
        if (puVar2 == puVar1) {
          puVar9 = puVar10 + 2;
          for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          *(undefined2 *)(puVar10 + 0x15) = 0xffff;
          puVar10[10] = 0;
          puVar10[0xb] = 0;
          *puVar10 = 0;
          *(undefined2 *)((int)puVar10 + 0x52) = 0xb3;
          puVar10[0x16] = 0xe000000;
          *(undefined2 *)((int)puVar10 + 0x56) = 1;
          *(short *)(iVar3 + 0x34) = *(short *)(iVar3 + 0x34) + 1;
          iVar5 = (*(uint *)(iVar3 + 0xc) & 3) + (*(uint *)(iVar3 + 0xc) & 0xfffffffc);
          *(int *)(iVar3 + 0xc) = iVar5;
          puVar10[0x12] = iVar5;
          *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 4;
          goto LAB_0063b277;
        }
        goto LAB_0063b166;
      }
    }
    puVar9 = puVar8;
    puVar11 = puVar10 + 2;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    puVar9 = (undefined4 *)FUN_004eea60(0x24);
    if (puVar9 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = puVar9 + 1;
      *puVar9 = 1;
      FUN_00418260(puVar11,0x20,1,&LAB_0062a1e7);
    }
    puVar10[0xd] = puVar11;
    if (puVar11 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar10 + 0x14) = 1;
      *(undefined2 *)((int)puVar10 + 0x4e) = 1;
      param_5 = (uint *)FUN_0062a885(param_2,param_3,0,puVar8,0);
      goto LAB_0063b277;
    }
  }
  param_5 = (uint *)0x8007000e;
LAB_0063b277:
  if (puVar6 != (undefined4 *)0x0) {
    FUN_004eead0(puVar6);
  }
  return (int)param_5;
}

