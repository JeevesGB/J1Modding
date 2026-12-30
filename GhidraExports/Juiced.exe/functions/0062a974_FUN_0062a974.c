// FUN_0062a974 at 0062a974

uint __thiscall FUN_0062a974(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  int *piVar5;
  byte *pbVar6;
  uint uVar7;
  bool bVar8;
  uint local_8;
  
  if ((byte *)((uint)param_2 & 0xffff) != param_2) {
    if ((int)param_2 < 1) {
      uVar7 = ~(uint)param_2;
      if ((((*(int *)(uVar7 + 0x10) == 3) && (*(uint *)(uVar7 + 0x14) < *(uint *)(param_1 + 0xa8)))
          && (*(int *)(uVar7 + 0x18) == 0)) &&
         ((*(int *)(uVar7 + 0x1c) == 0 && (*(int *)(uVar7 + 8) == -1)))) {
        uVar7 = *(uint *)(*(int *)(param_1 + 0xb0) + *(uint *)(uVar7 + 0x14) * 4);
        return ~-(uint)((*(byte *)(uVar7 + 0x28) & 4) != 0) & uVar7;
      }
    }
    else {
      local_8 = 0;
      if (*(int *)(param_1 + 0x98) != 0) {
        piVar5 = (int *)(*(int *)(param_1 + 0x9c) + 0x2c);
        do {
          if (piVar5[5] == 0) {
            iVar2 = *(int *)(param_1 + 0x20);
          }
          else {
            iVar2 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
          }
          piVar3 = (int *)(iVar2 + *(int *)(iVar2 + 8 + *piVar5));
          pbVar6 = param_2;
          if ((*piVar3 == 0) || (pbVar4 = (byte *)(piVar3 + 1), pbVar4 == (byte *)0x0)) {
joined_r0x0062aa0d:
            if (pbVar6 == (byte *)0x0) break;
          }
          else if (param_2 != (byte *)0x0) {
            do {
              bVar1 = *pbVar4;
              bVar8 = bVar1 < *pbVar6;
              if (bVar1 != *pbVar6) {
LAB_0062a9fb:
                pbVar6 = (byte *)((1 - (uint)bVar8) - (uint)(bVar8 != 0));
                goto joined_r0x0062aa0d;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar4[1];
              bVar8 = bVar1 < pbVar6[1];
              if (bVar1 != pbVar6[1]) goto LAB_0062a9fb;
              pbVar4 = pbVar4 + 2;
              pbVar6 = pbVar6 + 2;
            } while (bVar1 != 0);
            pbVar6 = (byte *)0x0;
            goto joined_r0x0062aa0d;
          }
          local_8 = local_8 + 1;
          piVar5 = piVar5 + 0x14;
        } while (local_8 < *(uint *)(param_1 + 0x98));
      }
      if (local_8 != *(uint *)(param_1 + 0x98)) {
        return local_8 * 0x50 + *(int *)(param_1 + 0x9c);
      }
    }
  }
  return 0;
}

