// FUN_006a876c at 006a876c

void FUN_006a876c(int *param_1)

{
  short *psVar1;
  short *psVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int in_EAX;
  int iVar7;
  int iVar8;
  int local_10;
  int local_c;
  
  local_c = -1;
  local_10 = ((int *)param_1[2])[3];
  iVar8 = *(int *)param_1[2];
  iVar7 = 0;
  iVar4 = *param_1;
  *(undefined4 *)(in_EAX + 0x1448) = 0;
  *(undefined4 *)(in_EAX + 0x144c) = 0x23d;
  if (0 < local_10) {
    do {
      if (*(short *)(iVar4 + iVar7 * 4) == 0) {
        *(undefined2 *)(iVar4 + 2 + iVar7 * 4) = 0;
      }
      else {
        *(int *)(in_EAX + 0x1448) = *(int *)(in_EAX + 0x1448) + 1;
        *(int *)(in_EAX + 0xb54 + *(int *)(in_EAX + 0x1448) * 4) = iVar7;
        *(undefined1 *)(iVar7 + 0x1450 + in_EAX) = 0;
        local_c = iVar7;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  while (*(int *)(in_EAX + 0x1448) < 2) {
    if (local_c < 2) {
      iVar7 = local_c + 1;
      local_c = iVar7;
    }
    else {
      iVar7 = 0;
    }
    *(int *)(in_EAX + 0x1448) = *(int *)(in_EAX + 0x1448) + 1;
    *(int *)(in_EAX + 0xb54 + *(int *)(in_EAX + 0x1448) * 4) = iVar7;
    *(undefined2 *)(iVar7 * 4 + iVar4) = 1;
    *(undefined1 *)(in_EAX + 0x1450 + iVar7) = 0;
    *(int *)(in_EAX + 0x16a0) = *(int *)(in_EAX + 0x16a0) + -1;
    if (iVar8 != 0) {
      *(int *)(in_EAX + 0x16a4) =
           *(int *)(in_EAX + 0x16a4) - (uint)*(ushort *)(iVar7 * 4 + 2 + iVar8);
    }
  }
  param_1[1] = local_c;
  for (iVar8 = *(int *)(in_EAX + 0x1448) / 2; 0 < iVar8; iVar8 = iVar8 + -1) {
    FUN_006a7724(iVar8);
  }
  do {
    uVar5 = *(undefined4 *)(in_EAX + 0xb54 + *(int *)(in_EAX + 0x1448) * 4);
    iVar8 = *(int *)(in_EAX + 0xb58);
    *(int *)(in_EAX + 0x1448) = *(int *)(in_EAX + 0x1448) + -1;
    *(undefined4 *)(in_EAX + 0xb58) = uVar5;
    FUN_006a7724(1);
    *(int *)(in_EAX + 0x144c) = *(int *)(in_EAX + 0x144c) + -1;
    iVar7 = *(int *)(in_EAX + 0xb58);
    *(int *)(in_EAX + 0xb54 + *(int *)(in_EAX + 0x144c) * 4) = iVar8;
    *(int *)(in_EAX + 0x144c) = *(int *)(in_EAX + 0x144c) + -1;
    *(int *)(in_EAX + 0xb54 + *(int *)(in_EAX + 0x144c) * 4) = iVar7;
    psVar1 = (short *)(iVar4 + iVar7 * 4);
    psVar2 = (short *)(iVar4 + iVar8 * 4);
    *(short *)(iVar4 + local_10 * 4) = *psVar1 + *psVar2;
    bVar3 = *(byte *)(in_EAX + 0x1450 + iVar8);
    bVar6 = *(byte *)(in_EAX + 0x1450 + iVar7);
    if (bVar6 <= bVar3) {
      bVar6 = bVar3;
    }
    *(byte *)(in_EAX + 0x1450 + local_10) = bVar6 + 1;
    psVar1[1] = (short)local_10;
    psVar2[1] = (short)local_10;
    *(int *)(in_EAX + 0xb58) = local_10;
    local_10 = local_10 + 1;
    FUN_006a7724(1);
  } while (1 < *(int *)(in_EAX + 0x1448));
  *(int *)(in_EAX + 0x144c) = *(int *)(in_EAX + 0x144c) + -1;
  *(undefined4 *)(in_EAX + 0xb54 + *(int *)(in_EAX + 0x144c) * 4) = *(undefined4 *)(in_EAX + 0xb58);
  FUN_006a77d8();
  FUN_006a86e7(local_c,in_EAX + 0xb34);
  return;
}

