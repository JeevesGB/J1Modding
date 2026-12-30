// FUN_0062b27e at 0062b27e

uint FUN_0062b27e(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0xa0) != 0) {
    piVar6 = (int *)(*(int *)(param_1 + 0xa4) + 0x28);
    do {
      piVar3 = (int *)(*piVar6 + *(int *)(param_1 + 0x20));
      pbVar5 = param_2;
      if ((*piVar3 == 0) || (pbVar4 = (byte *)(piVar3 + 1), pbVar4 == (byte *)0x0)) {
LAB_0062b2e7:
        if (pbVar5 == (byte *)0x0) break;
      }
      else if (param_2 != (byte *)0x0) {
        do {
          bVar1 = *pbVar4;
          bVar7 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_0062b2da:
            pbVar5 = (byte *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
            goto LAB_0062b2e7;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0062b2da;
          pbVar4 = pbVar4 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        pbVar5 = (byte *)0x0;
        goto LAB_0062b2e7;
      }
      local_8 = local_8 + 1;
      piVar6 = piVar6 + 0x2d;
    } while (local_8 < *(uint *)(param_1 + 0xa0));
  }
  if (*(uint *)(param_1 + 0xa0) == local_8) {
    uVar2 = 0;
  }
  else {
    uVar2 = ~(local_8 * 0xb4 + *(int *)(param_1 + 0xa4));
  }
  return uVar2;
}

