// FUN_0062998c at 0062998c

undefined4 __thiscall FUN_0062998c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  int *piVar8;
  ushort *puVar9;
  uint local_8;
  
  piVar8 = (int *)(param_2 * 100 + *(int *)(param_1 + 0x2c));
  sVar5 = (short)param_3;
  if (-1 < (int)((uint)*(ushort *)(piVar8 + 0xf) + (int)sVar5)) {
    *(ushort *)(piVar8 + 0xf) = *(ushort *)(piVar8 + 0xf) + sVar5;
  }
  sVar6 = (short)param_4;
  if (-1 < (int)((uint)*(ushort *)((int)piVar8 + 0x3a) + (int)sVar6)) {
    *(ushort *)((int)piVar8 + 0x3a) = *(ushort *)((int)piVar8 + 0x3a) + sVar6;
  }
  iVar1 = piVar8[5];
  iVar2 = *piVar8;
  param_2 = 0;
  if ((short)piVar8[0xd] != 0) {
    do {
      iVar4 = (uint)*(ushort *)(iVar1 + iVar2 + param_2 * 2) * 100 + piVar8[1];
      puVar9 = (ushort *)(*(int *)(iVar4 + 0x48) + *piVar8);
      if (*puVar9 != 0) {
        uVar3 = *(uint *)(*(int *)(iVar4 + 0xc) + 0x10);
        local_8 = 0;
        while( true ) {
          uVar7 = uVar3;
          if (uVar3 == 0) {
            uVar7 = 1;
          }
          if (uVar7 <= (local_8 & 0xffff)) break;
          if (sVar6 != 0) {
            FUN_0062998c((*puVar9 - 1) + (local_8 & 0xffff),0,param_4);
          }
          local_8 = local_8 + 1;
        }
        if (sVar5 != 0) {
          FUN_0062998c((puVar9[1] - 1) + (uint)*puVar9,param_3,0);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < *(ushort *)(piVar8 + 0xd));
  }
  return 0;
}

