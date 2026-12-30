// FUN_0062b351 at 0062b351

uint FUN_0062b351(undefined4 param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int extraout_ECX;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  iVar2 = FUN_0062b186(param_2,1);
  if (iVar2 != 0) {
    param_2 = 0;
    if (*(int *)(iVar2 + 0x34) != 0) {
      piVar6 = (int *)(*(int *)(iVar2 + 0x38) + 0x28);
      do {
        piVar3 = (int *)(*(int *)(extraout_ECX + 0x20) + *piVar6);
        pbVar5 = param_3;
        if ((*piVar3 == 0) || (pbVar4 = (byte *)(piVar3 + 1), pbVar4 == (byte *)0x0)) {
LAB_0062b3c9:
          if (pbVar5 == (byte *)0x0) break;
        }
        else if (param_3 != (byte *)0x0) {
          do {
            bVar1 = *pbVar4;
            bVar7 = bVar1 < *pbVar5;
            if (bVar1 != *pbVar5) {
LAB_0062b3bc:
              pbVar5 = (byte *)((1 - (uint)bVar7) - (uint)(bVar7 != 0));
              goto LAB_0062b3c9;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar4[1];
            bVar7 = bVar1 < pbVar5[1];
            if (bVar1 != pbVar5[1]) goto LAB_0062b3bc;
            pbVar4 = pbVar4 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar1 != 0);
          pbVar5 = (byte *)0x0;
          goto LAB_0062b3c9;
        }
        param_2 = param_2 + 1;
        piVar6 = piVar6 + 0xe;
      } while (param_2 < *(uint *)(iVar2 + 0x34));
    }
    if (*(uint *)(iVar2 + 0x34) != param_2) {
      return ~(param_2 * 0x38 + *(int *)(iVar2 + 0x38));
    }
  }
  return 0;
}

