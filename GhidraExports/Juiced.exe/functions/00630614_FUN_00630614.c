// FUN_00630614 at 00630614

int __thiscall FUN_00630614(int param_1,int param_2,int param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  uint local_c;
  
  iVar5 = param_2 * 100 + *(int *)(param_1 + 0x2c);
  puVar6 = (undefined4 *)(param_3 * 100 + *(int *)(iVar5 + 4));
  puVar8 = param_5;
  if ((param_4 != (int *)0x0) &&
     (uVar1 = (**(code **)(*param_4 + 0x10))(param_4), puVar8 = param_5, *param_5 + 1 <= uVar1)) {
    iVar2 = (**(code **)(*param_4 + 0xc))(param_4);
    local_c = *(uint *)(iVar2 + *puVar8 * 4);
  }
  *puVar8 = *puVar8 + 1;
  if ((param_4 != (int *)0x0) && (uVar1 = (**(code **)(*param_4 + 0x10))(param_4), *puVar8 <= uVar1)
     ) {
    iVar2 = FUN_00614d06(local_c + 0x20,puVar6 + 0xe);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar3 = (int *)puVar6[0xe];
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(piVar3);
    piVar3[2] = 0;
    if (local_c == 0) {
      return iVar2;
    }
    iVar2 = (uint)((local_c & 3) != 0) + (local_c >> 2);
    uVar1 = (**(code **)(*param_4 + 0x10))(param_4);
    if (*param_5 + iVar2 <= uVar1) {
      iVar4 = (**(code **)(*param_4 + 0xc))(param_4);
      piVar7 = (int *)(iVar4 + *param_5 * 4);
      piVar9 = piVar3 + 8;
      for (uVar1 = local_c >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      for (uVar1 = local_c & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(char *)piVar9 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
    }
    *param_5 = *param_5 + iVar2;
    iVar2 = FUN_005f64e1(piVar3 + 8,puVar6 + 0x10,puVar6 + 0x11);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = (**(code **)(*param_4 + 0x10))(param_4);
    if (*param_5 <= uVar1) {
      iVar2 = FUN_005f64e1(piVar3 + 8,puVar6 + 0x10,puVar6 + 0x11);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_0062f8fe(param_2,param_3,piVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
      param_4 = (int *)(puVar6[8] + *(int *)(param_1 + 0x20));
      iVar4 = FUN_00629b80(&param_4,4);
      *piVar3 = iVar4;
      iVar4 = iVar4 * 4;
      piVar3[1] = iVar4;
      if (iVar4 != 0) {
        piVar3[1] = iVar4 + -1;
      }
      uVar1 = (uint)piVar3[1] >> 1 | piVar3[1];
      uVar1 = uVar1 >> 2 | uVar1;
      uVar1 = uVar1 >> 4 | uVar1;
      uVar1 = uVar1 >> 8 | uVar1;
      uVar1 = uVar1 >> 0x10 | uVar1;
      piVar3[1] = uVar1;
      iVar4 = (*(uint *)(iVar5 + 0xc) & 7) + (*(uint *)(iVar5 + 0xc) & 0xfffffff8);
      *(int *)(iVar5 + 0xc) = iVar4;
      piVar3[3] = iVar4;
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + uVar1 * 8 + 8;
      *puVar6 = 1;
      return iVar2;
    }
  }
  return -0x7fffbffb;
}

