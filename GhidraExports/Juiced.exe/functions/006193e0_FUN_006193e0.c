// FUN_006193e0 at 006193e0

uint FUN_006193e0(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  
  iVar2 = FUN_006183a1(param_2);
  if (iVar2 != 0) {
    for (uVar5 = *(uint *)(iVar2 + 0x2c); uVar5 != 0; uVar5 = *(uint *)(uVar5 + 0x2c)) {
      if (param_3 == (byte *)0x0) {
        iVar2 = *(int *)(uVar5 + 0x20);
LAB_0061943a:
        if (iVar2 == 0) {
          return ~uVar5;
        }
      }
      else {
        pbVar4 = *(byte **)(uVar5 + 0x20);
        pbVar3 = param_3;
        if (pbVar4 != (byte *)0x0) {
          do {
            bVar1 = *pbVar3;
            bVar6 = bVar1 < *pbVar4;
            if (bVar1 != *pbVar4) {
LAB_00619433:
              iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
              goto LAB_0061943a;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar3[1];
            bVar6 = bVar1 < pbVar4[1];
            if (bVar1 != pbVar4[1]) goto LAB_00619433;
            pbVar4 = pbVar4 + 2;
            pbVar3 = pbVar3 + 2;
          } while (bVar1 != 0);
          iVar2 = 0;
          goto LAB_0061943a;
        }
      }
    }
  }
  return 0;
}

