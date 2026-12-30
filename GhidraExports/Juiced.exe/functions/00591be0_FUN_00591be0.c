// FUN_00591be0 at 00591be0

void FUN_00591be0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint local_c;
  ushort local_8;
  
  iVar1 = param_1;
  __ftime(&local_c);
  puVar5 = (undefined1 *)(param_1 + 0x4720);
  puVar7 = (undefined4 *)(param_1 + 0x4730);
  param_1 = 8;
  do {
    iVar6 = 2;
    puVar2 = puVar7;
    puVar4 = puVar5;
    do {
      puVar2[-0x14] = 0;
      puVar4[-0x50] = 0;
      *puVar2 = 0;
      *puVar4 = 0;
      puVar2[0x14] = 0;
      puVar4[0x50] = 0;
      puVar2[0x28] = 0;
      puVar4[0xa0] = 0;
      puVar2 = puVar2 + 8;
      puVar4 = puVar4 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    puVar7 = puVar7 + 1;
    puVar5 = puVar5 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  puVar5 = (undefined1 *)(iVar1 + 0x4812);
  puVar3 = (uint *)(iVar1 + 0x4dd0);
  param_1 = 2;
  puVar7 = (undefined4 *)(iVar1 + 0x4814);
  do {
    puVar5[-2] = 0;
    *puVar5 = 0;
    puVar5[-0x25f2] = 0;
    puVar3[-2] = local_c;
    puVar3[2] = local_c;
    *puVar3 = (uint)local_8;
    puVar3[4] = (uint)local_8;
    puVar3[6] = 0;
    puVar3[8] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
    param_1 = param_1 + -1;
    *(undefined2 *)(puVar7 + 2) = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 10);
  } while (param_1 != 0);
  return;
}

