// FUN_00486ef0 at 00486ef0

/* WARNING: Removing unreachable block (ram,0x00486f78) */

uint FUN_00486ef0(void)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int in_EAX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float local_1c;
  
  local_1c = -(*(float *)(*(int *)(in_EAX + 0x168) + 0x2ac) * 0.2);
  uVar5 = (uint)(ushort)((ushort)(local_1c < -6.0) << 8 | (ushort)NAN(local_1c) << 10 |
                        (ushort)(local_1c == -6.0) << 0xe);
  if (local_1c < -6.0) {
    local_1c = -6.0;
  }
  else {
    uVar5 = (uint)(ushort)((ushort)(local_1c < 6.0) << 8 | (ushort)NAN(local_1c) << 10 |
                          (ushort)(local_1c == 6.0) << 0xe);
    if (local_1c >= 6.0 && (local_1c == 6.0) == 0) {
      local_1c = 6.0;
    }
  }
  if (*(int *)(in_EAX + 0x19c) != 0) {
    fVar3 = *(float *)(*(int *)(in_EAX + 0x168) + 0x358) * 9.549296;
    uVar5 = (uint)(ushort)((ushort)(fVar3 < 2000.0) << 8 | (ushort)NAN(fVar3) << 10 |
                          (ushort)(fVar3 == 2000.0) << 0xe);
    if (fVar3 >= 2000.0 && (fVar3 == 2000.0) == 0) {
      uVar4 = _rand();
      uVar5 = uVar4 / 100;
      local_1c = (float)(uVar4 % 100) * 0.01 - 0.5;
    }
  }
  piVar8 = (int *)(in_EAX + 0x14);
  puVar7 = (undefined4 *)(in_EAX + 0x24);
  iVar6 = 2;
  do {
    iVar2 = *piVar8;
    if (iVar2 != 0) {
      fVar3 = (float)puVar7[-1];
      uVar1 = *puVar7;
      *(undefined4 *)(iVar2 + 0x10) = puVar7[-2];
      *(float *)(iVar2 + 0x20) = fVar3 + local_1c;
      *(undefined4 *)(iVar2 + 0x30) = uVar1;
      uVar5 = FUN_00534170();
    }
    piVar8 = piVar8 + 1;
    puVar7 = puVar7 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return uVar5;
}

