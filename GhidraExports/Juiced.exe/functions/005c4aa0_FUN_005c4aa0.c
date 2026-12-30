// FUN_005c4aa0 at 005c4aa0

byte __fastcall FUN_005c4aa0(int *param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  uint local_8;
  
  uVar7 = 0;
  local_8 = 0;
  do {
    uVar5 = param_1[0x1b];
    if (uVar5 < 0x106) {
      FUN_005c4750();
      uVar5 = param_1[0x1b];
      if ((uVar5 < 0x106) && (param_2 == 0)) {
        return 0;
      }
      if (uVar5 == 0) {
        if (param_1[0x15] < 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = param_1[0xc] + param_1[0x15];
        }
        FUN_005c6ec0(iVar4);
        param_1[0x15] = param_1[0x19];
        FUN_005c4560();
        if (*(int *)(*param_1 + 0x10) != 0) {
          return (param_2 == 4) * '\x02' + 1;
        }
        return (param_2 != 4) - 1U & 2;
      }
    }
    if (2 < uVar5) {
      uVar7 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
              (uint)*(byte *)(param_1[0xc] + 2 + param_1[0x19])) & param_1[0x13];
      param_1[0x10] = uVar7;
      uVar3 = *(ushort *)(param_1[0xf] + uVar7 * 2);
      uVar7 = (uint)uVar3;
      *(ushort *)(param_1[0xe] + (param_1[0xb] & param_1[0x19]) * 2) = uVar3;
      *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
      local_8 = uVar7;
    }
    if (((uVar7 != 0) && (param_1[0x19] - uVar7 <= param_1[9] - 0x106U)) && (param_1[0x20] != 2)) {
      iVar4 = FUN_005c45c0();
      param_1[0x16] = iVar4;
    }
    if ((uint)param_1[0x16] < 3) {
      bVar6 = *(byte *)(param_1[0x19] + param_1[0xc]);
      *(undefined2 *)(param_1[0x5a7] + param_1[0x5a6] * 2) = 0;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar6;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      *(short *)(param_1 + bVar6 + 0x23) = (short)param_1[bVar6 + 0x23] + 1;
      bVar10 = param_1[0x5a6] == param_1[0x5a5] + -1;
      param_1[0x1b] = param_1[0x1b] + -1;
      param_1[0x19] = param_1[0x19] + 1;
    }
    else {
      sVar2 = (short)param_1[0x19] - (short)param_1[0x1a];
      iVar4 = param_1[0x16];
      *(short *)(param_1[0x5a7] + param_1[0x5a6] * 2) = sVar2;
      bVar6 = (char)iVar4 - 3;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar6;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      *(short *)(param_1 + (byte)(&DAT_006ed508)[bVar6] + 0x124) =
           (short)param_1[(byte)(&DAT_006ed508)[bVar6] + 0x124] + 1;
      uVar3 = sVar2 - 1;
      if (uVar3 < 0x100) {
        bVar6 = (&DAT_006ed308)[uVar3];
      }
      else {
        bVar6 = (&DAT_006ed408)[uVar3 >> 7];
      }
      *(short *)(param_1 + bVar6 + 0x260) = (short)param_1[bVar6 + 0x260] + 1;
      bVar10 = param_1[0x5a6] == param_1[0x5a5] + -1;
      uVar5 = param_1[0x16];
      param_1[0x1b] = param_1[0x1b] - uVar5;
      if (((uint)param_1[0x1e] < uVar5) || ((uint)param_1[0x1b] < 3)) {
        param_1[0x19] = param_1[0x19] + uVar5;
        param_1[0x16] = 0;
        uVar5 = (uint)*(byte *)(param_1[0xc] + param_1[0x19]);
        param_1[0x10] = uVar5;
        param_1[0x10] =
             (uVar5 << ((byte)param_1[0x14] & 0x1f) ^
             (uint)((byte *)(param_1[0xc] + param_1[0x19]))[1]) & param_1[0x13];
      }
      else {
        param_1[0x16] = uVar5 - 1;
        do {
          param_1[0x19] = param_1[0x19] + 1;
          uVar7 = ((uint)*(byte *)(param_1[0x19] + 2U + param_1[0xc]) ^
                  param_1[0x10] << ((byte)param_1[0x14] & 0x1f)) & param_1[0x13];
          param_1[0x10] = uVar7;
          uVar3 = *(ushort *)(param_1[0xf] + uVar7 * 2);
          uVar7 = (uint)uVar3;
          *(ushort *)(param_1[0xe] + (param_1[0x19] & param_1[0xb]) * 2) = uVar3;
          *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
          piVar1 = param_1 + 0x16;
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
        param_1[0x19] = param_1[0x19] + 1;
        local_8 = uVar7;
      }
    }
    if (bVar10) {
      if (param_1[0x15] < 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_1[0xc] + param_1[0x15];
      }
      FUN_005c6ec0(iVar4);
      iVar4 = *param_1;
      param_1[0x15] = param_1[0x19];
      uVar5 = *(uint *)(*(int *)(iVar4 + 0x1c) + 0x14);
      if (*(uint *)(iVar4 + 0x10) < uVar5) {
        uVar5 = *(uint *)(iVar4 + 0x10);
      }
      if (uVar5 != 0) {
        puVar8 = *(undefined4 **)(*(int *)(iVar4 + 0x1c) + 0x10);
        puVar9 = *(undefined4 **)(iVar4 + 0xc);
        for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar7 = uVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + uVar5;
        piVar1 = (int *)(*(int *)(iVar4 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar5;
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar5;
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) - uVar5;
        piVar1 = (int *)(*(int *)(iVar4 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar5;
        iVar4 = *(int *)(iVar4 + 0x1c);
        uVar7 = local_8;
        if (*(int *)(iVar4 + 0x14) == 0) {
          *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}

