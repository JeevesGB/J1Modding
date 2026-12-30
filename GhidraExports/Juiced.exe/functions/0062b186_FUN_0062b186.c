// FUN_0062b186 at 0062b186

int __thiscall FUN_0062b186(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  uint local_8;
  
  if ((byte *)((uint)param_2 & 0xffff) == param_2) {
LAB_0062b24f:
    iVar2 = 0;
  }
  else {
    if ((int)param_2 < 1) {
      if ((*(int *)(~(uint)param_2 + 0x10) != 0) ||
         (local_8 = (uint)*(ushort *)(~(uint)param_2 + 0x14), *(uint *)(param_1 + 0xa0) <= local_8))
      goto LAB_0062b24f;
    }
    else {
      local_8 = 0;
      if (*(int *)(param_1 + 0xa0) != 0) {
        piVar6 = (int *)(*(int *)(param_1 + 0xa4) + 0x28);
        do {
          piVar3 = (int *)(*(int *)(param_1 + 0x20) + *piVar6);
          pbVar5 = param_2;
          if ((*piVar3 == 0) || (pbVar4 = (byte *)(piVar3 + 1), pbVar4 == (byte *)0x0)) {
joined_r0x0062b209:
            if (pbVar5 == (byte *)0x0) break;
          }
          else if (param_2 != (byte *)0x0) {
            do {
              bVar1 = *pbVar4;
              bVar7 = bVar1 < *pbVar5;
              if (bVar1 != *pbVar5) {
LAB_0062b1f9:
                pbVar5 = (byte *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
                goto joined_r0x0062b209;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar4[1];
              bVar7 = bVar1 < pbVar5[1];
              if (bVar1 != pbVar5[1]) goto LAB_0062b1f9;
              pbVar4 = pbVar4 + 2;
              pbVar5 = pbVar5 + 2;
            } while (bVar1 != 0);
            pbVar5 = (byte *)0x0;
            goto joined_r0x0062b209;
          }
          local_8 = local_8 + 1;
          piVar6 = piVar6 + 0x2d;
        } while (local_8 < *(uint *)(param_1 + 0xa0));
      }
      if (*(uint *)(param_1 + 0xa0) == local_8) goto LAB_0062b24f;
    }
    iVar2 = local_8 * 0xb4 + *(int *)(param_1 + 0xa4);
  }
  return iVar2;
}

