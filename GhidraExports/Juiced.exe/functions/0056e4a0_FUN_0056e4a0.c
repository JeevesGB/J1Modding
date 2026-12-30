// FUN_0056e4a0 at 0056e4a0

void FUN_0056e4a0(undefined4 *param_1,byte *param_2)

{
  byte *pbVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  pbVar1 = param_2;
  uVar2 = 0;
  if (0 < (int)in_EAX) {
    puVar4 = &param_2;
    for (uVar2 = in_EAX >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *param_1;
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = in_EAX & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    uVar2 = in_EAX;
    if (2 < (int)in_EAX) goto LAB_0056e4e6;
  }
  puVar4 = (undefined4 *)((int)&param_2 + uVar2);
  for (uVar3 = 3 - uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = 3 - uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar4 = 0;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
LAB_0056e4e6:
  *pbVar1 = (byte)param_2 >> 2;
  pbVar1[1] = param_2._1_1_ >> 4 | ((byte)param_2 & 3) << 4;
  pbVar1[2] = (param_2._1_1_ & 0xf) * '\x04' | param_2._2_1_ >> 6;
  pbVar1[3] = param_2._2_1_ & 0x3f;
  return;
}

