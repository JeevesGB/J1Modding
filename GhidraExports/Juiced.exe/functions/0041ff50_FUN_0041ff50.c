// FUN_0041ff50 at 0041ff50

void FUN_0041ff50(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char local_4c [64];
  undefined4 *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)(param_1 + 0x4c);
  *puVar1 = 0x3f547ae1;
  puVar2 = (undefined4 *)(param_1 + 0x50);
  *puVar2 = 0x3aded289;
  *(undefined4 *)(param_1 + 0x54) = 0x3f1c28f6;
  iVar8 = param_1 + 0x3c;
  uVar4 = thunk_FUN_0105a9b0(*(undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x40) = uVar4;
  iVar5 = 0;
  do {
    cVar3 = "CAR SPECIFIC SENSITIVITY"[iVar5];
    local_4c[iVar5] = cVar3;
    iVar5 = iVar5 + 1;
  } while (cVar3 != '\0');
  iVar5 = *(int *)(param_1 + 0x40);
  local_c = puVar1;
  local_8 = 0x3f19999a;
  local_4 = 0x3f800000;
  if (iVar5 == *(int *)(param_1 + 0x48)) {
    thunk_FUN_0105a450(iVar8,iVar5,local_4c,1,1);
  }
  else {
    if (iVar5 != 0) {
      pcVar6 = local_4c;
      iVar7 = iVar5 - (int)pcVar6;
      do {
        cVar3 = *pcVar6;
        pcVar6[iVar7] = cVar3;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
      *(undefined4 **)(iVar5 + 0x40) = puVar1;
      *(undefined4 *)(iVar5 + 0x44) = 0x3f19999a;
      *(undefined4 *)(iVar5 + 0x48) = 0x3f800000;
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 0x4c;
  }
  iVar5 = 0;
  do {
    cVar3 = "SPEED DEPENDANT SENSITIVITY"[iVar5];
    local_4c[iVar5] = cVar3;
    iVar5 = iVar5 + 1;
  } while (cVar3 != '\0');
  iVar5 = *(int *)(param_1 + 0x40);
  local_c = puVar2;
  local_8 = 0x3a83126f;
  local_4 = 0x3b449ba6;
  if (iVar5 == *(int *)(param_1 + 0x48)) {
    thunk_FUN_0105a450(iVar8,iVar5,local_4c,1,1);
  }
  else {
    if (iVar5 != 0) {
      pcVar6 = local_4c;
      iVar7 = iVar5 - (int)pcVar6;
      do {
        cVar3 = *pcVar6;
        pcVar6[iVar7] = cVar3;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
      *(undefined4 **)(iVar5 + 0x40) = puVar2;
      *(undefined4 *)(iVar5 + 0x44) = 0x3a83126f;
      *(undefined4 *)(iVar5 + 0x48) = 0x3b449ba6;
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 0x4c;
  }
  iVar5 = 0;
  do {
    cVar3 = "STEERING SPEED"[iVar5];
    local_4c[iVar5] = cVar3;
    iVar5 = iVar5 + 1;
  } while (cVar3 != '\0');
  iVar5 = *(int *)(param_1 + 0x40);
  local_c = (undefined4 *)(param_1 + 0x54);
  local_8 = 0x3f000000;
  local_4 = 0x3fc00000;
  if (iVar5 != *(int *)(param_1 + 0x48)) {
    if (iVar5 != 0) {
      pcVar6 = local_4c;
      iVar8 = iVar5 - (int)pcVar6;
      do {
        cVar3 = *pcVar6;
        pcVar6[iVar8] = cVar3;
        pcVar6 = pcVar6 + 1;
      } while (cVar3 != '\0');
      *(int *)(iVar5 + 0x40) = param_1 + 0x54;
      *(undefined4 *)(iVar5 + 0x44) = 0x3f000000;
      *(undefined4 *)(iVar5 + 0x48) = 0x3fc00000;
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 0x4c;
    *(undefined4 *)(param_1 + 0x38) = 0;
    return;
  }
  thunk_FUN_0105a450(iVar8,iVar5,local_4c,1,1);
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}

