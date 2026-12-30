// FUN_00530ea0 at 00530ea0

void FUN_00530ea0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  bool bVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  iVar2 = *(int *)(unaff_ESI + 0xc);
  local_18 = 0xfffff7ff;
  local_20 = 0xfffff7ff;
  local_24 = 0xffdae3e9;
  local_14 = 0xff377ebe;
  local_c = 0.0;
  local_10 = 0.0;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x5c) == 0) {
      local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0xb0);
    }
    else {
      FUN_00531590(*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xb0),
                   *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0xb0),*(undefined4 *)(iVar2 + 100));
      local_18 = local_14;
    }
    iVar2 = *(int *)(unaff_ESI + 0xc);
    if (*(int *)(iVar2 + 0x5c) != 0) {
      FUN_00531590(*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xb4),
                   *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0xb4),*(undefined4 *)(iVar2 + 100));
    }
    iVar2 = *(int *)(unaff_ESI + 0xc);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      local_20 = *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0xb8);
    }
    else {
      FUN_00531590(*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xb8),
                   *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0xb8),*(undefined4 *)(iVar2 + 100));
      local_20 = local_14;
    }
    iVar2 = *(int *)(unaff_ESI + 0xc);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      local_24 = *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0xbc);
    }
    else {
      FUN_00531590(*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xbc),
                   *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0xbc),*(undefined4 *)(iVar2 + 100));
      local_24 = local_14;
    }
    iVar2 = *(int *)(unaff_ESI + 0xc);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0xc0);
    }
    else {
      FUN_00531590(*(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0xc0),
                   *(undefined4 *)(*(int *)(iVar2 + 0x58) + 0xc0),*(undefined4 *)(iVar2 + 100));
    }
    iVar2 = *(int *)(unaff_ESI + 0xc);
    if (*(int *)(iVar2 + 0x5c) == 0) {
      local_c = *(float *)(*(int *)(iVar2 + 0x58) + 0xac);
    }
    else {
      local_c = *(float *)(iVar2 + 100) * *(float *)(*(int *)(iVar2 + 0x5c) + 0xac) +
                (1.0 - *(float *)(iVar2 + 100)) * *(float *)(*(int *)(iVar2 + 0x58) + 0xac);
    }
    if (*(int *)(iVar2 + 0x5c) == 0) {
      local_10 = *(float *)(*(int *)(iVar2 + 0x58) + 0xc4);
    }
    else {
      local_10 = *(float *)(iVar2 + 100) * *(float *)(*(int *)(iVar2 + 0x5c) + 0xc4) +
                 (1.0 - *(float *)(iVar2 + 100)) * *(float *)(*(int *)(iVar2 + 0x58) + 0xc4);
    }
  }
  if (*(undefined4 **)(unaff_ESI + 0xa8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(unaff_ESI + 0xa8))(1);
  }
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0x50,8);
  if (iVar2 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar2 == 0) {
      *(undefined4 *)(unaff_ESI + 0xa8) = 0;
      return;
    }
    uVar3 = FUN_0054ca70(iVar2,*(undefined4 *)(unaff_ESI + 8),local_20,local_24,unaff_EBX,unaff_EBP,
                         local_14,0xff377ebe,local_18,local_c,local_10);
    *(undefined4 *)(unaff_ESI + 0xa8) = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

