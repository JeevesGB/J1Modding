// FUN_00598dd5 at 00598dd5

undefined4 __fastcall FUN_00598dd5(byte *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint in_EAX;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  bool in_ZF;
  
  if ((in_ZF) || (piVar5 = (int *)FUN_005a3c90(4), piVar5 == (int *)0x0)) {
    bVar4 = 0xd2;
    pbVar7 = param_1;
    for (uVar6 = in_EAX; uVar6 != 0; uVar6 = uVar6 - 1) {
      bVar4 = bVar4 * ']' - 0x3d;
      *pbVar7 = *pbVar7 ^ bVar4;
      pbVar7 = pbVar7 + 1;
    }
    (**(code **)(*param_2 + 0x30))(param_3,param_1);
    bVar4 = 0xd2;
    for (; in_EAX != 0; in_EAX = in_EAX - 1) {
      bVar4 = bVar4 * ']' - 0x3d;
      *param_1 = *param_1 ^ bVar4;
      param_1 = param_1 + 1;
    }
    return 1;
  }
  iVar2 = param_2[0x3c];
  param_2[0x3c] = iVar2 + 1;
  *piVar5 = iVar2;
  piVar5[1] = 0;
  piVar5[2] = 0;
  piVar5[3] = param_3;
  if (param_3 != -1) {
    piVar1 = (int *)(DAT_0079d29c + param_3 * 0x18);
    *piVar1 = *piVar1 + 1;
  }
  piVar5[4] = in_EAX + 0xb;
  *(undefined1 *)(piVar5 + 5) = 0xd5;
  piVar5[6] = *piVar5;
  pbVar7 = (byte *)(piVar5 + 7);
  for (uVar6 = in_EAX >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pbVar7 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pbVar7 = pbVar7 + 4;
  }
  for (uVar6 = in_EAX & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pbVar7 = *param_1;
    param_1 = param_1 + 1;
    pbVar7 = pbVar7 + 1;
  }
  FUN_00597970();
  (**(code **)(*param_2 + 0x30))(piVar5[3],piVar5 + 5,piVar5[4]);
  puVar3 = (undefined4 *)param_2[0x2a];
  if (puVar3 == (undefined4 *)param_2[0x2c]) {
    FUN_00596120(puVar3,&stack0xfffffffc,1,1);
    return 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = piVar5;
  }
  param_2[0x2a] = param_2[0x2a] + 4;
  return 1;
}

