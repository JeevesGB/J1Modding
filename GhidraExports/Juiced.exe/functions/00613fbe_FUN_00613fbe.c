// FUN_00613fbe at 00613fbe

int __thiscall FUN_00613fbe(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *local_c;
  int *local_8;
  
  if (param_2 == 0) {
    return -0x7789f794;
  }
  puVar1 = (uint *)(param_1 + 0xc);
  iVar3 = FUN_005dca0d(param_2,0x42415443,&local_c,puVar1);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (iVar3 == 1) {
    return -0x7789f4a7;
  }
  puVar4 = (undefined4 *)FUN_004eea60(*puVar1);
  *(undefined4 **)(param_1 + 8) = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  uVar9 = *puVar1;
  for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar4 = *local_c;
    local_c = local_c + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)local_c;
    local_c = (undefined4 *)((int)local_c + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  puVar1 = *(uint **)(param_1 + 8);
  *(uint **)(param_1 + 0x10) = puVar1;
  if (*puVar1 < 0x1c) {
LAB_00614040:
    iVar3 = -0x7789f4a7;
  }
  else {
    puVar4 = (undefined4 *)FUN_004eea60(puVar1[3] << 2);
    *(undefined4 **)(param_1 + 0x14) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      for (uVar9 = *(uint *)(*(int *)(param_1 + 0x10) + 0xc) & 0x3fffffff; uVar9 != 0;
          uVar9 = uVar9 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      iVar3 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 + 0xc);
      if (*(uint *)(param_1 + 0xc) < (uint)(*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc) * 0x14))
      goto LAB_00614040;
      param_2 = 0;
      iVar3 = *(int *)(param_1 + 8) + *(int *)(iVar3 + 0x10);
      uVar9 = 0;
      if (*(int *)(param_1 + 0x18) != 0) {
        local_8 = (int *)(iVar3 + 0xc);
        do {
          if (*(uint *)(param_1 + 0xc) < *local_8 + 0x10U) goto LAB_00614040;
          uVar5 = FUN_006139f1(param_1,local_8 + -3,*(int *)(param_1 + 8) + *local_8,0);
          *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar9 * 4) = uVar5;
          piVar2 = (int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
          if (*piVar2 == 0) goto LAB_00614060;
          iVar6 = *piVar2;
          local_8 = local_8 + 5;
          param_2 = param_2 + ((-(uint)(*(short *)(iVar6 + 8) != 0) & 3) + 1) *
                              (uint)*(ushort *)(*(int *)(iVar6 + 0x18) + 8) * *(int *)(iVar6 + 0x2c)
          ;
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(param_1 + 0x18));
      }
      iVar6 = FUN_004eea60(param_2 << 2);
      uVar9 = 0;
      *(int *)(param_1 + 0x1c) = iVar6;
      if (iVar6 != 0) {
        param_2 = 0;
        if (*(int *)(param_1 + 0x18) != 0) {
          do {
            FUN_00611016(*(int *)(param_1 + 0x1c) + param_2 * 4);
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4);
            param_2 = param_2 + ((-(uint)(*(short *)(iVar6 + 8) != 0) & 3) + 1) *
                                (uint)*(ushort *)(*(int *)(iVar6 + 0x18) + 8) *
                                *(int *)(iVar6 + 0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(uint *)(param_1 + 0x18));
        }
        uVar9 = 0;
        if (param_3 != 0) {
          if (*(int *)(param_1 + 0x18) != 0) {
            iVar6 = *(int *)(param_1 + 0x18);
            puVar7 = (ushort *)(iVar3 + 8);
            do {
              if ((puVar7[-2] == 2) && (uVar9 < (uint)puVar7[-1] + (uint)*puVar7)) {
                uVar9 = (uint)puVar7[-1] + (uint)*puVar7;
              }
              puVar7 = puVar7 + 10;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          iVar3 = FUN_00614d06(uVar9 << 4,param_3);
          if (iVar3 < 0) {
            return iVar3;
          }
        }
        return 0;
      }
    }
LAB_00614060:
    iVar3 = -0x7ff8fff2;
  }
  return iVar3;
}

