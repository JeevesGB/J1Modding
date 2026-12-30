// FUN_00638eaa at 00638eaa

undefined4 __thiscall FUN_00638eaa(int param_1,int *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar5 = param_3;
  bVar4 = false;
  uVar9 = param_3[0x16];
  puVar6 = (undefined4 *)(param_3[0x12] + *param_2);
  *param_3 = param_3[1];
  uVar8 = uVar9 >> 0x18;
  if (uVar8 == 0xc) {
    bVar4 = true;
  }
  else if (uVar8 != 0xd) {
    if (uVar8 != 0xf) {
      return 0x80004005;
    }
    puVar10 = param_3 + 0x19;
    param_3 = puVar6;
    uVar7 = FUN_006378f2(param_2,puVar5,puVar10);
    return uVar7;
  }
  param_2 = *(int **)(param_3[0xd] + 0x10);
  uVar7 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xb0) + param_3[7] * 4) + 0x4c);
  if (uVar9 == 0xc000000) {
LAB_00638fe7:
    if ((*(byte *)(param_3 + 0xc) & 0x10) == 0) {
      puVar1 = (undefined2 *)((int)param_3 + 0x56);
      puVar10 = param_3 + 0xf;
      puVar11 = param_3 + 2;
      param_3 = puVar6;
      FUN_00630fae(puVar11,puVar6,*puVar1,*puVar10,param_2,&param_2,uVar7);
      uVar9 = (uint)param_2;
    }
    else {
      uVar9 = param_3[0x18];
      puVar10 = (undefined4 *)param_3[0x17];
      puVar11 = puVar6;
      for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      uVar9 = (uint)*(ushort *)((int)param_3 + 0x56);
      param_3 = puVar6;
    }
    piVar3 = *(int **)(param_1 + 8);
    if (bVar4) {
      uVar7 = (**(code **)(*piVar3 + 0x178))(piVar3,*(undefined2 *)(puVar5 + 0x15),param_3,uVar9);
    }
    else {
      uVar7 = (**(code **)(*piVar3 + 0x1b4))
                        (piVar3,*(undefined2 *)(puVar5 + 0x15),param_3,
                         *(undefined2 *)((int)puVar5 + 0x56));
    }
  }
  else {
    if (uVar9 == 0xc010000) {
LAB_00638fa2:
      puVar1 = (undefined2 *)((int)param_3 + 0x56);
      puVar10 = param_3 + 0xf;
      puVar11 = param_3 + 2;
      param_3 = puVar6;
      FUN_0063176f(puVar11,puVar6,*puVar1,*puVar10,param_2,&param_2,uVar7);
      iVar2 = **(int **)(param_1 + 8);
      if (!bVar4) {
        uVar7 = (**(code **)(iVar2 + 0x1c4))
                          (*(int **)(param_1 + 8),*(undefined2 *)(puVar5 + 0x15),param_3,
                           *(undefined2 *)((int)puVar5 + 0x56));
        return uVar7;
      }
      uVar7 = (**(code **)(iVar2 + 0x188))();
      return uVar7;
    }
    if (uVar9 != 0xc020000) {
      if (uVar9 == 0xd000000) goto LAB_00638fe7;
      if (uVar9 == 0xd010000) goto LAB_00638fa2;
      if (uVar9 != 0xd020000) {
        return 0x80004005;
      }
    }
    puVar1 = (undefined2 *)((int)param_3 + 0x56);
    puVar10 = param_3 + 0xf;
    puVar11 = param_3 + 2;
    param_3 = puVar6;
    FUN_00631369(puVar11,puVar6,*puVar1,*puVar10,param_2,&param_2,uVar7);
    iVar2 = **(int **)(param_1 + 8);
    if (bVar4) {
      uVar7 = (**(code **)(iVar2 + 0x180))();
    }
    else {
      uVar7 = (**(code **)(iVar2 + 0x1bc))
                        (*(int **)(param_1 + 8),*(undefined2 *)(puVar5 + 0x15),param_3,
                         *(undefined2 *)((int)puVar5 + 0x56));
    }
  }
  return uVar7;
}

