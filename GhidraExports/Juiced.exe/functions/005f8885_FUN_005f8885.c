// FUN_005f8885 at 005f8885

undefined4 __thiscall
FUN_005f8885(int param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar2 = FUN_005f87ec(param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_005f8549(param_2);
    for (puVar4 = *(undefined4 **)(param_1 + 0x6c + iVar2 * 4); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[3]) {
      pbVar3 = (byte *)*puVar4;
      pbVar5 = param_2;
      do {
        bVar1 = *pbVar5;
        bVar6 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_005f88d5:
          iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_005f88da;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar6 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_005f88d5;
        pbVar5 = pbVar5 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar2 = 0;
LAB_005f88da:
      if (iVar2 < 0) {
        return 0;
      }
      if (iVar2 == 0) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = puVar4[1];
        }
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = puVar4[2];
        }
        return 1;
      }
    }
  }
  return 0;
}

