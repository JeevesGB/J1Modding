// FUN_0063313a at 0063313a

int __thiscall FUN_0063313a(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  ushort *puVar7;
  int local_8;
  
  *param_5 = 0;
  piVar5 = (int *)(param_2 * 100 + *(int *)(param_1 + 0x2c));
  local_8 = 0;
  if (*(ushort *)((int)piVar5 + 0x1a) != 0xffff) {
    piVar6 = (int *)((uint)*(ushort *)((int)piVar5 + 0x1a) * 100 + piVar5[1]);
    iVar3 = piVar6[0x16];
    if ((iVar3 == 0xa000000) || (iVar3 == 0xb000000)) {
      iVar3 = *(int *)(piVar6[7] * 4 + *(int *)(param_1 + 0xb0));
      if (*(int *)(iVar3 + 0x40) == 0) {
        iVar3 = *(int *)(*(int *)(iVar3 + 0x30) + piVar6[9] + *(int *)(param_1 + 0x20));
      }
      else {
        iVar3 = *(int *)(piVar6[7] * 4 + *(int *)(param_1 + 0xb0));
        iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x40) + 8) +
                        *(int *)(*(int *)(iVar3 + 0x30) + piVar6[9] +
                                *(int *)(*(int *)(param_1 + 0x38) + 0x10)) * 4);
      }
      iVar3 = *(int *)(param_1 + 0x18) + iVar3 * 0x18;
      if ((*(uint *)(iVar3 + 0x14) & 1) != 0) {
        if (*(int *)(iVar3 + 4) == 0) {
          *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 2;
          *(undefined4 *)(iVar3 + 0xc) = 0;
        }
        else {
          local_8 = FUN_0062fee7(iVar3);
          if (local_8 < 0) {
            return local_8;
          }
        }
        *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) & 0xfffffffe;
      }
      if ((*(int *)(iVar3 + 4) != 0) || ((*(byte *)(iVar3 + 0x14) & 2) == 0)) {
        uVar4 = (**(code **)(**(int **)(iVar3 + 8) + 0xc))(*(int **)(iVar3 + 8));
        *param_5 = uVar4;
      }
    }
    else if (iVar3 == 0xe000000) {
      if (*piVar6 != 0) {
        *piVar6 = piVar6[1];
        local_8 = FUN_00632606(param_2,*(undefined2 *)((int)piVar5 + 0x1a));
        if (local_8 < 0) {
          return local_8;
        }
        iVar3 = *piVar5;
        (**(code **)(*(int *)piVar6[0xe] + 0xc))((int *)piVar6[0xe]);
        uVar2 = __ftol();
        puVar7 = (ushort *)(piVar6[0x12] + iVar3);
        if (puVar7[1] != uVar2) {
          if (*(uint *)(piVar6[3] + 0x10) <= (uint)uVar2) {
            return -0x7fffbffb;
          }
          uVar1 = 0;
          if (*(short *)((int)piVar6 + 0x56) != 0) {
            do {
              local_8 = FUN_0062998c((puVar7[1] - 1) + (uint)*puVar7,-(uint)(param_3 != 0),
                                     -(uint)(param_4 != 0));
              if (local_8 < 0) {
                return local_8;
              }
              uVar1 = uVar1 + 1;
            } while (uVar1 < *(ushort *)((int)piVar6 + 0x56));
          }
          uVar1 = 0;
          puVar7[1] = uVar2;
          if (*(short *)((int)piVar6 + 0x56) != 0) {
            do {
              local_8 = FUN_0062998c((puVar7[1] - 1) + (uint)*puVar7,param_3 != 0,param_4 != 0);
              if (local_8 < 0) {
                return local_8;
              }
              uVar1 = uVar1 + 1;
            } while (uVar1 < *(ushort *)((int)piVar6 + 0x56));
          }
        }
      }
      uVar2 = *(ushort *)(piVar6[0x12] + *piVar5);
      if (uVar2 != 0) {
        local_8 = FUN_0063313a((((ushort *)(piVar6[0x12] + *piVar5))[1] - 1) + (uint)uVar2,param_3,
                               param_4,param_5);
      }
    }
  }
  return local_8;
}

