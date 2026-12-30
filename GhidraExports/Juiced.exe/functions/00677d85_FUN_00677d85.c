// FUN_00677d85 at 00677d85

char FUN_00677d85(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint local_8;
  
  local_8 = 0;
LAB_00677d95:
  do {
    uVar6 = param_1[0x1b];
    if (uVar6 < 0x106) {
      FUN_00677859();
      uVar6 = param_1[0x1b];
      if ((uVar6 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar6 == 0) {
        if (param_1[0x18] != 0) {
          bVar9 = *(byte *)(param_1[0x19] + -1 + param_1[0xc]);
          piVar1 = param_1 + 0x5a6;
          *(undefined2 *)(param_1[0x5a7] + *piVar1 * 2) = 0;
          *(byte *)(param_1[0x5a4] + *piVar1) = bVar9;
          *piVar1 = *piVar1 + 1;
          *(short *)(param_1 + bVar9 + 0x23) = (short)param_1[bVar9 + 0x23] + 1;
          param_1[0x18] = 0;
        }
        iVar7 = param_1[0x15];
        if (iVar7 < 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = param_1[0xc] + iVar7;
        }
        FUN_006a8c08(param_1,iVar10,param_1[0x19] - iVar7,param_2 == 4);
        param_1[0x15] = param_1[0x19];
        FUN_00677367();
        if (*(int *)(*param_1 + 0x10) == 0) {
          if (param_2 != 4) {
            return '\0';
          }
          return '\x02';
        }
        return (param_2 == 4) * '\x02' + '\x01';
      }
    }
    if (2 < uVar6) {
      uVar6 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
              (uint)*(byte *)(param_1[0xc] + 2 + param_1[0x19])) & param_1[0x13];
      param_1[0x10] = uVar6;
      uVar5 = *(ushort *)(param_1[0xf] + uVar6 * 2);
      local_8 = (uint)uVar5;
      *(ushort *)(param_1[0xe] + (param_1[0xb] & param_1[0x19]) * 2) = uVar5;
      *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
    }
    param_1[0x1c] = param_1[0x16];
    param_1[0x17] = param_1[0x1a];
    param_1[0x16] = 2;
    if (((local_8 != 0) && ((uint)param_1[0x1c] < (uint)param_1[0x1e])) &&
       (param_1[0x19] - local_8 <= param_1[9] - 0x106U)) {
      if (param_1[0x20] != 2) {
        iVar7 = FUN_0067770d(local_8);
        param_1[0x16] = iVar7;
      }
      if (((uint)param_1[0x16] < 6) &&
         ((param_1[0x20] == 1 ||
          ((param_1[0x16] == 3 && (0x1000 < (uint)(param_1[0x19] - param_1[0x1a]))))))) {
        param_1[0x16] = 2;
      }
    }
    if (((uint)param_1[0x1c] < 3) || ((uint)param_1[0x1c] < (uint)param_1[0x16])) {
      if (param_1[0x18] == 0) {
        param_1[0x19] = param_1[0x19] + 1;
        param_1[0x1b] = param_1[0x1b] + -1;
        param_1[0x18] = 1;
        goto LAB_00677d95;
      }
      bVar9 = *(byte *)(param_1[0x19] + -1 + param_1[0xc]);
      *(undefined2 *)(param_1[0x5a7] + param_1[0x5a6] * 2) = 0;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar9;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      *(short *)(param_1 + bVar9 + 0x23) = (short)param_1[bVar9 + 0x23] + 1;
      if (param_1[0x5a6] == param_1[0x5a5] + -1) {
        iVar7 = param_1[0x15];
        if (iVar7 < 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = param_1[0xc] + iVar7;
        }
        FUN_006a8c08(param_1,iVar10,param_1[0x19] - iVar7,0);
        param_1[0x15] = param_1[0x19];
        FUN_00677367();
      }
      param_1[0x19] = param_1[0x19] + 1;
      param_1[0x1b] = param_1[0x1b] + -1;
    }
    else {
      iVar7 = param_1[0x1b];
      iVar10 = param_1[0x19];
      sVar4 = (short)param_1[0x19] - (short)param_1[0x17];
      bVar9 = (char)param_1[0x1c] - 3;
      *(short *)(param_1[0x5a7] + param_1[0x5a6] * 2) = sVar4 + -1;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar9;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      uVar5 = sVar4 - 2;
      *(short *)(param_1 + (byte)(&DAT_006e69e0)[bVar9] + 0x124) =
           (short)param_1[(byte)(&DAT_006e69e0)[bVar9] + 0x124] + 1;
      if (uVar5 < 0x100) {
        bVar9 = (&DAT_006e67e0)[uVar5];
      }
      else {
        bVar9 = (&DAT_006e68e0)[uVar5 >> 7];
      }
      *(short *)(param_1 + bVar9 + 0x260) = (short)param_1[bVar9 + 0x260] + 1;
      iVar2 = param_1[0x5a5];
      iVar3 = param_1[0x5a6];
      param_1[0x1b] = param_1[0x1b] + (1 - param_1[0x1c]);
      param_1[0x1c] = param_1[0x1c] + -2;
      do {
        param_1[0x19] = param_1[0x19] + 1;
        uVar6 = param_1[0x19];
        if (uVar6 <= (uint)(iVar10 + -3 + iVar7)) {
          uVar8 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
                  (uint)*(byte *)(param_1[0xc] + 2 + uVar6)) & param_1[0x13];
          param_1[0x10] = uVar8;
          uVar5 = *(ushort *)(param_1[0xf] + uVar8 * 2);
          local_8 = (uint)uVar5;
          *(ushort *)(param_1[0xe] + (param_1[0xb] & uVar6) * 2) = uVar5;
          *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
        }
        piVar1 = param_1 + 0x1c;
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      param_1[0x18] = 0;
      param_1[0x19] = param_1[0x19] + 1;
      param_1[0x16] = 2;
      if (iVar3 != iVar2 + -1) goto LAB_00677d95;
      iVar7 = param_1[0x15];
      if (iVar7 < 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = param_1[0xc] + iVar7;
      }
      FUN_006a8c08(param_1,iVar10,param_1[0x19] - iVar7,0);
      param_1[0x15] = param_1[0x19];
      FUN_00677367();
    }
    if (*(int *)(*param_1 + 0x10) == 0) {
      return '\0';
    }
  } while( true );
}

