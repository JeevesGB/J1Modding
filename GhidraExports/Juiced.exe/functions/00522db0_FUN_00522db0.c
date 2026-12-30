// FUN_00522db0 at 00522db0

undefined4 FUN_00522db0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *unaff_EBX;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar5 = param_1;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar1 = unaff_EBX[0x102];
  if ((iVar1 != 0x400) && (unaff_EBX[0x101] == iVar1)) {
    return 0;
  }
  pvVar4 = (void *)0x0;
  local_4 = 0;
  while ((iVar1 != 0 &&
         (pvVar4 = _memchr((void *)(unaff_EBX[0x101] + 4 + (int)unaff_EBX),10,
                           unaff_EBX[0x102] - unaff_EBX[0x101]), pvVar4 == (void *)0x0))) {
    uVar2 = unaff_EBX[0x102] - unaff_EBX[0x101];
    puVar5 = (undefined4 *)(unaff_EBX[0x101] + 4 + (int)unaff_EBX);
    puVar6 = (undefined4 *)(local_4 + (int)param_1);
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    iVar1 = unaff_EBX[0x101];
    unaff_EBX[0x101] = unaff_EBX[0x102];
    local_4 = local_4 + (unaff_EBX[0x102] - iVar1);
    iVar1 = (*(code *)**(undefined4 **)*unaff_EBX)(unaff_EBX + 1,0x400);
    unaff_EBX[0x102] = iVar1;
    unaff_EBX[0x101] = 0;
  }
  iVar1 = unaff_EBX[0x101];
  if (iVar1 != unaff_EBX[0x102]) {
    uVar2 = (int)pvVar4 + (-(int)unaff_EBX - iVar1) + -3;
    puVar5 = (undefined4 *)(iVar1 + 4 + (int)unaff_EBX);
    puVar6 = (undefined4 *)(local_4 + (int)param_1);
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    unaff_EBX[0x101] = (int)pvVar4 + (-3 - (int)unaff_EBX);
  }
  return 1;
}

