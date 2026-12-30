// FUN_00633e0d at 00633e0d

int __thiscall FUN_00633e0d(int param_1,uint param_2,int param_3,int *param_4,uint *param_5)

{
  uint *puVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  iVar5 = param_2 * 100 + *(int *)(param_1 + 0x2c);
  puVar11 = (undefined4 *)(param_3 * 100 + *(int *)(iVar5 + 4));
  if (((&PTR_LAB_006dc76c)[(uint)*(ushort *)((int)puVar11 + 0x52) * 7] != (undefined *)0x10) &&
     ((&PTR_LAB_006dc76c)[(uint)*(ushort *)((int)puVar11 + 0x52) * 7] != (undefined *)0xf)) {
    return 0;
  }
  if ((param_4 != (int *)0x0) &&
     (uVar6 = (**(code **)(*param_4 + 0x10))(param_4), *param_5 + 1 <= uVar6)) {
    iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
    param_2 = *(uint *)(iVar7 + *param_5 * 4);
  }
  *param_5 = *param_5 + 1;
  if ((param_4 != (int *)0x0) &&
     (uVar6 = (**(code **)(*param_4 + 0x10))(param_4), *param_5 <= uVar6)) {
    piVar2 = (int *)(*(int *)(param_1 + 0xb0) + puVar11[7] * 4);
    iVar7 = *piVar2;
    if (*(int *)(iVar7 + 0x40) == 0) {
      iVar7 = *(int *)(*(int *)(iVar7 + 0x30) + puVar11[9] + *(int *)(param_1 + 0x20));
    }
    else {
      iVar7 = *piVar2;
      iVar7 = *(int *)(*(int *)(*(int *)(iVar7 + 0x40) + 8) +
                      *(int *)(*(int *)(iVar7 + 0x30) + puVar11[9] +
                              *(int *)(*(int *)(param_1 + 0x38) + 0x10)) * 4);
    }
    piVar2 = (int *)(*(int *)(param_1 + 0x18) + iVar7 * 0x18);
    if ((uint)*(ushort *)(param_1 + 0x30) < *(uint *)(param_1 + 0x34)) {
      *(ushort *)(piVar2 + 4) = *(ushort *)(param_1 + 0x30);
      *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
      iVar7 = FUN_00633bb1(1);
      if (iVar7 < 0) {
        return iVar7;
      }
      puVar3 = (&PTR_LAB_006dc76c)[(uint)*(ushort *)((int)puVar11 + 0x52) * 7];
      *piVar2 = (int)puVar3;
      iVar8 = (uint)*(ushort *)(piVar2 + 4) * 100 + *(int *)(param_1 + 0x2c);
      if (puVar3 == (undefined *)0x10) {
        *(undefined2 *)(iVar8 + 0x18) = 0;
        *(undefined2 *)(*(int *)(iVar8 + 4) + 0x52) = 0x92;
        *(undefined4 *)(*(int *)(iVar8 + 4) + 0x58) = 0xa000000;
      }
      else {
        *(undefined2 *)(iVar8 + 0x1a) = 0;
        *(undefined2 *)(*(int *)(iVar8 + 4) + 0x52) = 0x93;
        *(undefined4 *)(*(int *)(iVar8 + 4) + 0x58) = 0xb000000;
      }
      *(undefined2 *)(*(int *)(iVar8 + 4) + 0x54) = 0xffff;
      *(undefined2 *)(*(int *)(iVar8 + 4) + 0x56) = 1;
      puVar1 = (uint *)(*(int *)(iVar8 + 4) + 0x30);
      *puVar1 = *puVar1 | 1;
      **(undefined4 **)(iVar8 + 4) = 1;
      puVar9 = puVar11 + 2;
      puVar12 = (undefined4 *)(*(int *)(iVar8 + 4) + 8);
      for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
      *(undefined4 *)(*(int *)(iVar8 + 4) + 0x28) = 0;
      *(undefined4 *)(*(int *)(iVar8 + 4) + 0x2c) = 0;
      if (param_2 == 0) {
        return iVar7;
      }
      iVar7 = FUN_00614d06(param_2,piVar2 + 2);
      if (iVar7 < 0) {
        return iVar7;
      }
      piVar4 = (int *)piVar2[2];
      puVar9 = (undefined4 *)(**(code **)(*piVar4 + 0xc))(piVar4);
      iVar7 = (uint)((param_2 & 3) != 0) + (param_2 >> 2);
      uVar6 = (**(code **)(*param_4 + 0x10))(param_4);
      if (*param_5 + iVar7 <= uVar6) {
        iVar8 = (**(code **)(*param_4 + 0xc))(param_4);
        puVar12 = (undefined4 *)(iVar8 + *param_5 * 4);
        for (uVar6 = param_2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar9 = puVar9 + 1;
        }
        for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar12;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
      }
      *param_5 = *param_5 + iVar7;
      uVar6 = (**(code **)(*param_4 + 0x10))(param_4);
      if (*param_5 <= uVar6) {
        if (*piVar2 == 0x10) {
          FUN_0062a4d7(piVar2);
        }
        else {
          FUN_0062a535(piVar2);
        }
        *(undefined2 *)(puVar11 + 0x15) = 0xffff;
        *puVar11 = 0;
        *(undefined2 *)((int)puVar11 + 0x52) = 0xb3;
        puVar11[0x16] = 0xe000000;
        *(undefined2 *)((int)puVar11 + 0x56) = 1;
        *(short *)(iVar5 + 0x34) = *(short *)(iVar5 + 0x34) + 1;
        iVar7 = (*(uint *)(iVar5 + 0xc) & 3) + (*(uint *)(iVar5 + 0xc) & 0xfffffffc);
        *(int *)(iVar5 + 0xc) = iVar7;
        puVar11[0x12] = iVar7;
        *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 4;
        return 0;
      }
    }
  }
  return -0x7fffbffb;
}

