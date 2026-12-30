// FUN_0061828a at 0061828a

uint __thiscall FUN_0061828a(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  bool bVar7;
  
  if ((byte *)((uint)param_2 & 0x7fffffff) == param_2) {
    for (uVar2 = *(uint *)(param_1 + 0x34c); uVar2 != 0; uVar2 = *(uint *)(uVar2 + 0x34)) {
      if (param_2 == (byte *)0x0) {
        iVar4 = *(int *)(uVar2 + 0x20);
LAB_0061830a:
        if (iVar4 == 0) {
          return uVar2;
        }
      }
      else {
        pbVar6 = *(byte **)(uVar2 + 0x20);
        pbVar3 = param_2;
        if (pbVar6 != (byte *)0x0) {
          do {
            bVar1 = *pbVar3;
            bVar7 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_00618303:
              iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
              goto LAB_0061830a;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar7 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_00618303;
            pbVar6 = pbVar6 + 2;
            pbVar3 = pbVar3 + 2;
          } while (bVar1 != 0);
          iVar4 = 0;
          goto LAB_0061830a;
        }
      }
    }
    uVar2 = 0;
  }
  else {
    piVar5 = (int *)~(uint)param_2;
    if (((*piVar5 == 3) && (piVar5[6] == 0)) && (piVar5[4] == -1)) {
      uVar2 = -(uint)(*(int *)(piVar5[1] + 0x44) != 0) & (uint)piVar5;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

