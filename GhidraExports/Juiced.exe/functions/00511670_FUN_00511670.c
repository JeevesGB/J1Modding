// FUN_00511670 at 00511670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00511670(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *unaff_EBP;
  undefined4 *puVar5;
  float10 fVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 auStack_c8 [13];
  undefined4 auStack_94 [37];
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x30);
    fVar6 = (float10)(**(code **)(**(int **)(param_1 + 0x24) + 0x3c))();
    *(float *)(iVar2 + 0x160) = (float)fVar6;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x40))(&uStack_114);
    if (iVar2 != 0) {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 0x15c) =
           *(undefined4 *)(param_1 + 0x2c);
      (**(code **)(*unaff_EBP + 0x38))(*(undefined4 *)(param_1 + 0x24));
      FUN_00516210();
      (**(code **)(**(int **)(param_1 + 0x24) + 8))();
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 0x684) == 0x10000) {
        FUN_00504690();
        (**(code **)(**(int **)(param_1 + 0x24) + 0x48))();
        FUN_00510ff0();
        puVar3 = (undefined4 *)FUN_005111b0();
        puVar5 = auStack_c8;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        }
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000);
      }
      else {
        FUN_00504690();
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000);
        (**(code **)(*piVar4 + 0xb0))(piVar4,0x100,auStack_c8);
        piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000);
      }
      (**(code **)(*piVar4 + 0xb0))(piVar4,2,auStack_c8);
      puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x44))();
      puVar5 = auStack_94;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar3 = (undefined4 *)FUN_005111b0();
      puVar5 = auStack_94;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar4 + 0xb0))(piVar4,3,auStack_94);
      (**(code **)(**(int **)(param_1 + 0x24) + 0x48))();
      FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000));
      (**(code **)(**(int **)(param_1 + 0x24) + 0x44))();
      FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000));
      (**(code **)(**(int **)(param_1 + 0x24) + 0x4c))();
      FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000));
      iVar2 = *(int *)(param_1 + 0x24);
      FUN_005341c0();
      uStack_f0 = *(undefined4 *)(iVar2 + 0x44);
      uStack_ec = *(undefined4 *)(iVar2 + 0x54);
      uStack_e8 = *(undefined4 *)(iVar2 + 100);
      uStack_e4 = 0;
      FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000));
      FUN_005341c0();
      FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000));
      if ((_DAT_007a1744 & 1) == 0) {
        _DAT_007a1744 = _DAT_007a1744 | 1;
        _DAT_007a1734 = 0;
        _DAT_007a1738 = 0x3f800000;
        _DAT_007a173c = 0;
        _DAT_007a1740 = 0;
      }
      FUN_00418260(&uStack_110,0x10,2,&LAB_0050beb0);
      uStack_114 = 0;
      puVar3 = (undefined4 *)FUN_00510f90();
      uStack_110 = *puVar3;
      uStack_10c = puVar3[1];
      uStack_108 = puVar3[2];
      uStack_104 = puVar3[3];
      uStack_114 = 0;
      puVar3 = (undefined4 *)FUN_00510f90();
      uStack_100 = *puVar3;
      uStack_fc = puVar3[1];
      uStack_f8 = puVar3[2];
      uStack_f4 = puVar3[3];
      FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000));
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000);
      piVar8 = (int *)0x1c;
      (**(code **)(*piVar4 + 0xe4))(piVar4,0x1c,1);
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar4 + 0xe4))(piVar4,7,1);
      (**(code **)(*piVar8 + 0x34))(*(undefined4 *)(param_1 + 0x24));
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000);
      iVar7 = 7;
      (**(code **)(*piVar4 + 0xe4))(piVar4,7,0);
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x14) + 0x30) + 2000);
      (**(code **)(*piVar4 + 0xe4))(piVar4,0x1c,0);
      iVar2 = *(int *)(*(int *)(iVar7 + 4) + 4);
      piVar4 = (int *)(iVar2 + 8 + iVar7);
      *piVar4 = *piVar4 + -1;
      puVar3 = (undefined4 *)(iVar2 + 4 + iVar7);
      uVar1 = puVar3[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar3)(0);
          FUN_005166b0(param_1);
          return;
        }
        (**(code **)*puVar3)(1);
      }
      FUN_005166b0(param_1);
    }
  }
  return;
}

