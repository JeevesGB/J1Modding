// FUN_0063967a at 0063967a

int __thiscall FUN_0063967a(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  uint uVar7;
  ushort *puVar8;
  int *piVar9;
  uint uVar10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  piVar9 = (int *)(param_2 * 100 + *(int *)(param_1 + 0x2c));
  if (((((*(ushort *)(piVar9 + 6) == 0xffff) ||
        (piVar6 = (int *)((uint)*(ushort *)(piVar9 + 6) * 100 + piVar9[1]), *piVar6 == 0)) ||
       (piVar6[0x16] != 0xa000000)) ||
      (((local_8 = FUN_0062998c(param_2,-(uint)(param_3 != 0),0xffffffff), -1 < local_8 &&
        (local_8 = FUN_006359f7(param_2), -1 < local_8)) &&
       (local_8 = FUN_0062998c(param_2,param_3 != 0,1), -1 < local_8)))) &&
     (((*(ushort *)((int)piVar9 + 0x1a) == 0xffff ||
       (piVar6 = (int *)((uint)*(ushort *)((int)piVar9 + 0x1a) * 100 + piVar9[1]), *piVar6 == 0)) ||
      ((piVar6[0x16] != 0xb000000 ||
       (((local_8 = FUN_0062998c(param_2,-(uint)(param_3 != 0),0xffffffff), -1 < local_8 &&
         (local_8 = FUN_0063696a(param_2), -1 < local_8)) &&
        (local_8 = FUN_0062998c(param_2,param_3 != 0,1), -1 < local_8)))))))) {
    iVar3 = piVar9[5];
    iVar4 = *piVar9;
    uVar2 = 0;
    if ((short)piVar9[0xd] != 0) {
      do {
        puVar1 = (ushort *)(iVar3 + iVar4 + (uint)uVar2 * 2);
        piVar6 = (int *)((uint)*puVar1 * 100 + piVar9[1]);
        puVar8 = (ushort *)(piVar6[0x12] + *piVar9);
        if (*puVar8 != 0) {
          local_c = *(uint *)(piVar6[3] + 0x10);
          if (local_c == 0) {
            local_c = 1;
          }
          if (*piVar6 != 0) {
            *piVar6 = piVar6[1];
            local_8 = FUN_00632606(param_2,*puVar1);
            if (local_8 < 0) {
              return local_8;
            }
            (**(code **)(*(int *)piVar6[0xe] + 0xc))((int *)piVar6[0xe]);
            uVar5 = __ftol();
            if (puVar8[1] != uVar5) {
              if (local_c <= uVar5) {
                return -0x7fffbffb;
              }
              puVar8[1] = uVar5;
            }
          }
          uVar7 = 0;
          uVar10 = 0;
          if (local_c != 0) {
            do {
              local_8 = FUN_0063967a((*puVar8 - 1) + uVar7,param_3);
              if (local_8 < 0) {
                return local_8;
              }
              uVar10 = uVar10 + 1;
              uVar7 = uVar10 & 0xffff;
            } while (uVar7 < local_c);
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(piVar9 + 0xd));
    }
  }
  return local_8;
}

