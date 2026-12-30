// thunk_FUN_01057730 at 00422f50

void thunk_FUN_01057730(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  puVar5 = param_3;
  puVar6 = *(undefined4 **)(param_1 + 4);
  bVar9 = true;
  if ((undefined4 *)puVar6[1] != (undefined4 *)0x0) {
    puVar8 = (undefined4 *)puVar6[1];
    do {
      puVar6 = puVar8;
      pbVar7 = (byte *)puVar6[4];
      pbVar3 = (byte *)*param_3;
      do {
        bVar1 = *pbVar3;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_0105777b:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_01057780;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_0105777b;
        pbVar3 = pbVar3 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_01057780:
      bVar9 = iVar4 < 0;
      if (bVar9) {
        puVar8 = (undefined4 *)puVar6[2];
      }
      else {
        puVar8 = (undefined4 *)puVar6[3];
      }
    } while (puVar8 != (undefined4 *)0x0);
  }
  if (bVar9) {
    if (puVar6 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      LOCK();
      UNLOCK();
      puVar5 = (undefined4 *)thunk_FUN_01060320(&param_3,puVar6,DAT_01056c74 ^ 0xea7b2be9);
      uVar2 = *puVar5;
      *(undefined1 *)(puVar6 + 1) = 1;
      *puVar6 = uVar2;
      return;
    }
    FUN_00518ba0();
  }
  pbVar7 = (byte *)*puVar5;
  pbVar3 = (byte *)puVar6[4];
  do {
    bVar1 = *pbVar3;
    bVar9 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_0105781a:
      iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      goto LAB_0105781f;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar9 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_0105781a;
    pbVar3 = pbVar3 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_0105781f:
  if (-1 < iVar4) {
    *(undefined1 *)(param_2 + 1) = 0;
    *param_2 = puVar6;
    return;
  }
  puVar5 = (undefined4 *)thunk_FUN_01060320(&param_3,0,0);
  *puVar6 = *puVar5;
  *(undefined1 *)(puVar6 + 1) = 1;
  return;
}

