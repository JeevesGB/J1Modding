// FUN_00677ad9 at 00677ad9

char FUN_00677ad9(int *param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  bool bVar9;
  
  uVar8 = 0;
  do {
    uVar5 = param_1[0x1b];
    if (uVar5 < 0x106) {
      FUN_00677859();
      uVar5 = param_1[0x1b];
      if ((uVar5 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar5 == 0) {
        iVar4 = param_1[0x15];
        if (iVar4 < 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = param_1[0xc] + iVar4;
        }
        FUN_006a8c08(param_1,iVar6,param_1[0x19] - iVar4,param_2 == 4);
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
    if (2 < uVar5) {
      uVar8 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
              (uint)*(byte *)(param_1[0xc] + 2 + param_1[0x19])) & param_1[0x13];
      param_1[0x10] = uVar8;
      uVar3 = *(ushort *)(param_1[0xf] + uVar8 * 2);
      uVar8 = (uint)uVar3;
      *(ushort *)(param_1[0xe] + (param_1[0xb] & param_1[0x19]) * 2) = uVar3;
      *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
    }
    if (((uVar8 != 0) && (param_1[0x19] - uVar8 <= param_1[9] - 0x106U)) && (param_1[0x20] != 2)) {
      iVar4 = FUN_0067770d(uVar8);
      param_1[0x16] = iVar4;
    }
    if ((uint)param_1[0x16] < 3) {
      bVar7 = *(byte *)(param_1[0x19] + param_1[0xc]);
      *(undefined2 *)(param_1[0x5a7] + param_1[0x5a6] * 2) = 0;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar7;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      *(short *)(param_1 + bVar7 + 0x23) = (short)param_1[bVar7 + 0x23] + 1;
      bVar9 = param_1[0x5a6] == param_1[0x5a5] + -1;
      param_1[0x1b] = param_1[0x1b] + -1;
LAB_00677ce3:
      param_1[0x19] = param_1[0x19] + 1;
    }
    else {
      sVar2 = (short)param_1[0x19] - (short)param_1[0x1a];
      bVar7 = (char)param_1[0x16] - 3;
      *(short *)(param_1[0x5a7] + param_1[0x5a6] * 2) = sVar2;
      *(byte *)(param_1[0x5a4] + param_1[0x5a6]) = bVar7;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      uVar3 = sVar2 - 1;
      *(short *)(param_1 + (byte)(&DAT_006e69e0)[bVar7] + 0x124) =
           (short)param_1[(byte)(&DAT_006e69e0)[bVar7] + 0x124] + 1;
      if (uVar3 < 0x100) {
        bVar7 = (&DAT_006e67e0)[uVar3];
      }
      else {
        bVar7 = (&DAT_006e68e0)[uVar3 >> 7];
      }
      *(short *)(param_1 + bVar7 + 0x260) = (short)param_1[bVar7 + 0x260] + 1;
      bVar9 = param_1[0x5a6] == param_1[0x5a5] + -1;
      uVar5 = param_1[0x16];
      param_1[0x1b] = param_1[0x1b] - uVar5;
      if ((uVar5 <= (uint)param_1[0x1e]) && (2 < (uint)param_1[0x1b])) {
        param_1[0x16] = uVar5 - 1;
        do {
          param_1[0x19] = param_1[0x19] + 1;
          uVar8 = ((uint)*(byte *)(param_1[0x19] + 2U + param_1[0xc]) ^
                  param_1[0x10] << ((byte)param_1[0x14] & 0x1f)) & param_1[0x13];
          param_1[0x10] = uVar8;
          uVar3 = *(ushort *)(param_1[0xf] + uVar8 * 2);
          uVar8 = (uint)uVar3;
          *(ushort *)(param_1[0xe] + (param_1[0x19] & param_1[0xb]) * 2) = uVar3;
          *(short *)(param_1[0xf] + param_1[0x10] * 2) = (short)param_1[0x19];
          piVar1 = param_1 + 0x16;
          *piVar1 = *piVar1 + -1;
        } while (*piVar1 != 0);
        goto LAB_00677ce3;
      }
      param_1[0x19] = param_1[0x19] + uVar5;
      param_1[0x16] = 0;
      uVar5 = (uint)*(byte *)(param_1[0x19] + param_1[0xc]);
      param_1[0x10] = uVar5;
      param_1[0x10] =
           (uVar5 << ((byte)param_1[0x14] & 0x1f) ^
           (uint)((byte *)(param_1[0x19] + param_1[0xc]))[1]) & param_1[0x13];
    }
    if (bVar9) {
      iVar4 = param_1[0x15];
      if (iVar4 < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = param_1[0xc] + iVar4;
      }
      FUN_006a8c08(param_1,iVar6,param_1[0x19] - iVar4,0);
      param_1[0x15] = param_1[0x19];
      FUN_00677367();
      if (*(int *)(*param_1 + 0x10) == 0) {
        return '\0';
      }
    }
  } while( true );
}

