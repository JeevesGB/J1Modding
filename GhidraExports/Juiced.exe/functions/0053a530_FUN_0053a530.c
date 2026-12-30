// FUN_0053a530 at 0053a530

int FUN_0053a530(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  int local_6c;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(*(int *)(in_EAX + 0x884) + 200);
  FUN_00537c80(in_EAX + 0x88c);
  iVar4 = *(int *)(in_EAX + 0x884);
  fVar3 = ABS(local_48 * (*(float *)(iVar4 + 0x10) - local_58) +
              local_40 * (*(float *)(iVar4 + 0x18) - local_50) +
              local_44 * (*(float *)(iVar4 + 0x14) - local_54));
  fVar1 = *(float *)(iVar4 + 0x20);
  iVar4 = CONCAT22((short)((uint)(iVar4 + 0x10) >> 0x10),
                   (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                   (ushort)(fVar3 == fVar1) << 0xe);
  if (fVar3 < fVar1 != (fVar3 == fVar1)) {
    iVar5 = *(int *)(iVar2 + 0x5c) - *(int *)(iVar2 + 0x58);
    iVar4 = iVar5 >> 0x1f;
    uVar6 = 0;
    if (iVar5 / 0x24 + iVar4 != iVar4) {
      do {
        uVar7 = FUN_00538d60();
        if ((int)uVar7 != 0) {
          local_38 = *(undefined4 *)((int)((ulonglong)uVar7 >> 0x20) + 0x20);
          local_28 = *(undefined4 *)(in_EAX + 0x8bc);
          local_34 = *(undefined4 *)(in_EAX + 0x8e0);
          local_24 = *(undefined4 *)(in_EAX + 0x8c0);
          local_1c = *(undefined4 *)(in_EAX + 0x8c8);
          local_20 = *(undefined4 *)(in_EAX + 0x8c4);
          local_4 = *(undefined4 *)(in_EAX + 0x888);
          local_8 = *(undefined4 *)(in_EAX + 0x8cc);
          local_30 = 0x3f4ccccd;
          local_2c = 0;
          (**(code **)(**(int **)(in_EAX + 0x884) + 8))(&local_38);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int *)(iVar2 + 0x5c) - *(int *)(iVar2 + 0x58)) / 0x24));
    }
    uVar6 = 0;
    iVar4 = 0;
    if ((*(int *)(iVar2 + 0x6c) - *(int *)(iVar2 + 0x68)) / 0x28 != 0) {
      local_6c = 0;
      do {
        iVar4 = *(int *)(iVar2 + 0x68);
        iVar5 = FUN_00538e40();
        if (iVar5 != 0) {
          local_38 = *(undefined4 *)(iVar4 + local_6c + 0x24);
          local_28 = *(undefined4 *)(in_EAX + 0x8bc);
          local_34 = *(undefined4 *)(in_EAX + 0x8e0);
          local_24 = *(undefined4 *)(in_EAX + 0x8c0);
          local_1c = *(undefined4 *)(in_EAX + 0x8c8);
          local_20 = *(undefined4 *)(in_EAX + 0x8c4);
          local_4 = *(undefined4 *)(in_EAX + 0x888);
          local_8 = *(undefined4 *)(in_EAX + 0x8cc);
          local_30 = 0x3f4ccccd;
          local_2c = 0;
          (**(code **)(**(int **)(in_EAX + 0x884) + 8))(&local_38);
        }
        iVar5 = *(int *)(iVar2 + 0x6c) - *(int *)(iVar2 + 0x68);
        local_6c = local_6c + 0x28;
        iVar4 = iVar5 * 0x66666667;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(iVar5 / 0x28));
    }
  }
  return iVar4;
}

