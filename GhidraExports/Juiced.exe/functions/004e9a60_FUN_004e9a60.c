// FUN_004e9a60 at 004e9a60

void FUN_004e9a60(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint local_18 [6];
  
  uVar2 = thunk_FUN_01065010();
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      local_18[uVar3] = uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      DAT_0079d864 = DAT_0079d864 + 1;
      FUN_005c9ebf(DAT_0079d864 + DAT_0075df6c);
      uVar4 = _rand();
      uVar1 = local_18[uVar3];
      uVar3 = uVar3 + 1;
      *(uint *)(&stack0xffffffe4 + uVar3 * 4) = local_18[uVar4 % uVar2];
      local_18[uVar4 % uVar2] = uVar1;
    } while (uVar3 < uVar2);
  }
  iVar6 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  uVar2 = 0;
  if ((DAT_007691b4 - DAT_007691b0) / 0x208 + iVar6 != iVar6) {
    iVar7 = 0;
    puVar5 = local_18;
    iVar6 = DAT_007691b0;
    do {
      if (*(int *)(iVar7 + 0xbc + iVar6) == 0) {
        *(uint *)(iVar7 + 0xc4 + iVar6) = *puVar5;
        puVar5 = puVar5 + 1;
        iVar6 = DAT_007691b0;
      }
      uVar2 = uVar2 + 1;
      iVar7 = iVar7 + 0x208;
    } while (uVar2 < (uint)((DAT_007691b4 - iVar6) / 0x208));
  }
  return;
}

