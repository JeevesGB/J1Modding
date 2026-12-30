// FUN_00613c89 at 00613c89

undefined4 __fastcall FUN_00613c89(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_28;
  short local_24;
  ushort local_22;
  ushort local_20;
  int local_1c;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  if (*(short *)(param_1[6] + 10) != 0) {
    puVar1 = (undefined4 *)FUN_004eea60((uint)*(ushort *)(param_1[6] + 10) << 2);
    param_1[0xe] = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      return 0x8007000e;
    }
    for (uVar3 = (uint)*(ushort *)(param_1[6] + 10); uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar1 = 0;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    local_c = param_1[8];
    iVar4 = param_1[6];
    piVar6 = &local_28;
    piVar7 = param_1;
    for (iVar5 = 5; piVar7 = piVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = *piVar7;
      piVar6 = piVar6 + 1;
    }
    uVar3 = (uint)*(ushort *)(iVar4 + 10);
    iVar4 = *(int *)(iVar4 + 0xc);
    if (*(uint *)(*param_1 + 0xc) < iVar4 + uVar3 * 8) {
      return 0x80004005;
    }
    local_8 = 0;
    piVar7 = (int *)(*(int *)(*param_1 + 8) + iVar4);
    if (uVar3 != 0) {
      do {
        iVar4 = *param_1;
        if (*(uint *)(iVar4 + 0xc) < piVar7[1] + 0x10U) {
          return 0x80004005;
        }
        local_10 = 0;
        local_14 = 0;
        iVar5 = *(int *)(iVar4 + 8) + piVar7[1];
        FUN_00610e1b(iVar4,&local_28,iVar5,1,&local_10,&local_14);
        local_28 = *piVar7;
        local_1c = piVar7[1];
        local_20 = *(short *)(iVar5 + 8) * (short)local_10;
        uVar3 = (uint)*(ushort *)(param_1 + 3) + (uint)*(ushort *)((int)param_1 + 10);
        if (uVar3 < (uint)local_20 + (uint)local_22) {
          iVar4 = uVar3 - local_22;
          if (iVar4 < 0) {
            local_20 = 0;
          }
          else {
            local_20 = (ushort)iVar4;
          }
        }
        uVar2 = FUN_006139f1(*param_1,&local_28,iVar5,local_c);
        *(undefined4 *)(param_1[0xe] + local_8 * 4) = uVar2;
        piVar6 = (int *)(param_1[0xe] + local_8 * 4);
        if (*piVar6 == 0) {
          return 0x8007000e;
        }
        local_22 = local_22 + local_20;
        local_c = local_c + ((-(uint)(local_24 != 0) & 3) + 1) * *(int *)(*piVar6 + 0x2c) *
                            (uint)*(ushort *)(iVar5 + 8) * 4;
        piVar7 = piVar7 + 2;
        local_8 = local_8 + 1;
      } while (local_8 < *(ushort *)(param_1[6] + 10));
    }
  }
  return 0;
}

