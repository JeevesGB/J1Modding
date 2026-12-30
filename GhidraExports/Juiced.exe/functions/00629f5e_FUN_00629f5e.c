// FUN_00629f5e at 00629f5e

undefined4 FUN_00629f5e(uint param_1,int *param_2,short *param_3,ushort *param_4,ushort *param_5)

{
  short sVar1;
  short *psVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  uint *puVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 local_8;
  
  puVar4 = param_5;
  puVar3 = param_4;
  psVar2 = param_3;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  *param_4 = 0xffff;
  param_4[1] = 0xffff;
  param_4[2] = 0xffff;
  param_4[3] = 0xffff;
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  local_8 = 0;
  *param_2 = 0;
  if (param_1 != 0) {
    param_4 = (ushort *)0x0;
    iVar5 = FUN_005dca0d(param_1,0x42415443,&param_4,&param_1);
    if (iVar5 < 0) {
      local_8 = 0;
    }
    else if (param_4 != (ushort *)0x0) {
      if ((param_1 < 0x1c) || (param_1 < *(int *)((int)param_4 + 0xc) * 4 + 0x1cU)) {
LAB_00629fec:
        local_8 = 0x80004005;
      }
      else {
        param_5 = (ushort *)0x0;
        puVar6 = (uint *)(*(int *)((int)param_4 + 0x10) + (int)param_4);
        if (*(int *)((int)param_4 + 0xc) != 0) {
          do {
            param_3 = (short *)0x0;
            for (uVar8 = *puVar6; (uVar8 < param_1 && (*(char *)(uVar8 + (int)param_4) != '\0'));
                uVar8 = uVar8 + 1) {
              param_3 = (short *)((int)param_3 + 1);
            }
            if (param_1 <= *puVar6 + (int)param_3) goto LAB_00629fec;
            sVar1 = (short)puVar6[1];
            if (sVar1 == 0) {
              psVar2[1] = psVar2[1] + (short)puVar6[2];
              uVar7 = puVar4[1];
              param_3 = (short *)0x4;
              if ((uint)uVar7 <= (uint)(ushort)puVar6[2] + (uint)*(ushort *)((int)puVar6 + 6)) {
                uVar7 = (short)puVar6[2] + *(short *)((int)puVar6 + 6);
              }
              puVar4[1] = uVar7;
              uVar7 = puVar3[1];
              if (*(ushort *)((int)puVar6 + 6) <= puVar3[1]) {
                uVar7 = *(ushort *)((int)puVar6 + 6);
              }
              puVar3[1] = uVar7;
            }
            else if (sVar1 == 1) {
              psVar2[2] = psVar2[2] + (short)puVar6[2];
              uVar7 = puVar4[2];
              param_3 = (short *)0x10;
              if ((uint)uVar7 <= (uint)(ushort)puVar6[2] + (uint)*(ushort *)((int)puVar6 + 6)) {
                uVar7 = (short)puVar6[2] + *(short *)((int)puVar6 + 6);
              }
              puVar4[2] = uVar7;
              uVar7 = puVar3[2];
              if (*(ushort *)((int)puVar6 + 6) <= puVar3[2]) {
                uVar7 = *(ushort *)((int)puVar6 + 6);
              }
              puVar3[2] = uVar7;
            }
            else if (sVar1 == 2) {
              *psVar2 = *psVar2 + (short)puVar6[2];
              uVar7 = *puVar4;
              param_3 = (short *)0x10;
              if ((uint)uVar7 <= (uint)(ushort)puVar6[2] + (uint)*(ushort *)((int)puVar6 + 6)) {
                uVar7 = (short)puVar6[2] + *(short *)((int)puVar6 + 6);
              }
              *puVar4 = uVar7;
              uVar7 = *puVar3;
              if (*(ushort *)((int)puVar6 + 6) <= *puVar3) {
                uVar7 = *(ushort *)((int)puVar6 + 6);
              }
              *puVar3 = uVar7;
            }
            else {
              if (sVar1 != 3) goto LAB_00629fec;
              psVar2[3] = psVar2[3] + (short)puVar6[2];
              param_3 = (short *)0x0;
              uVar7 = puVar4[3];
              if ((uint)uVar7 <= (uint)(ushort)puVar6[2] + (uint)*(ushort *)((int)puVar6 + 6)) {
                uVar7 = (short)puVar6[2] + *(short *)((int)puVar6 + 6);
              }
              puVar4[3] = uVar7;
              uVar7 = puVar3[3];
              if (*(ushort *)((int)puVar6 + 6) <= puVar3[3]) {
                uVar7 = *(ushort *)((int)puVar6 + 6);
              }
              puVar3[3] = uVar7;
            }
            iVar5 = (uint)(ushort)puVar6[2] * (int)param_3;
            if ((iVar5 != 0) && (param_1 <= puVar6[4] + iVar5)) goto LAB_00629fec;
            param_5 = (ushort *)((int)param_5 + 1);
            puVar6 = puVar6 + 5;
          } while (param_5 < *(uint *)((int)param_4 + 0xc));
        }
        *param_2 = (int)param_4;
      }
    }
  }
  return local_8;
}

