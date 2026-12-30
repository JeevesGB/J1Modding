// FUN_00584130 at 00584130

void FUN_00584130(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  local_c = 0;
  if (param_2 == 0) {
    FUN_0058d170(0x3f7d70a4,*(undefined4 *)(unaff_ESI + 0x60),*(undefined4 *)(unaff_ESI + 0x60));
  }
  else {
    local_c = *(undefined4 *)(unaff_ESI + 0x70);
    *(undefined4 *)(unaff_ESI + 0x70) = 1;
  }
  iVar5 = *(int *)(unaff_ESI + 0x18);
  iVar6 = param_3 + 4 + (-param_3 & 3U) + iVar5 * 4;
  iVar7 = iVar6 + 4 + (-iVar6 & 3U) + iVar5 * 4;
  iVar3 = iVar7 + (-iVar7 & 3U);
  iVar6 = iVar6 + iVar5 * -4 + -4;
  iVar7 = iVar7 + iVar5 * -4 + -4;
  *(undefined4 *)(unaff_ESI + 0x1c) = 1;
  if (*(int *)(unaff_ESI + 0x24) != 0) {
    if (*(int *)(*(int *)(unaff_ESI + 0x6c) + *(int *)(unaff_ESI + 0x70) * 4) == 0) {
      local_10 = 0.7;
      local_14 = 0.7;
    }
    else {
      iVar5 = *(int *)(*(int *)(unaff_ESI + 0x6c) + *(int *)(unaff_ESI + 0x70) * 4);
      local_14 = *(float *)(iVar5 + 0x30);
      local_10 = *(float *)(iVar5 + 0x34);
    }
    FUN_0058d170(local_14,*(undefined4 *)(unaff_ESI + 0x60),iVar6);
    FUN_0058d170(local_10,*(undefined4 *)(unaff_ESI + 0x60),iVar7);
    FUN_0058d170(local_14 - local_10,*(undefined4 *)(unaff_ESI + 0x60),iVar3);
  }
  if ((param_2 == 0) && (iVar5 = 0, 0 < *(int *)(unaff_ESI + 0xc))) {
    do {
      iVar1 = iVar5 * 4;
      iVar2 = iVar5 * 4;
      iVar5 = iVar5 + 1;
      *(float *)(*(int *)(unaff_ESI + 0x50) + iVar2) =
           *(float *)(*(int *)(unaff_ESI + 0x50) + iVar1) * 0.9;
    } while (iVar5 < *(int *)(unaff_ESI + 0xc));
  }
  iVar5 = 0;
  if (0 < *(int *)(unaff_ESI + 0xc)) {
    do {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x34) + iVar5 * 4) =
           *(undefined4 *)(*(int *)(unaff_ESI + 0x50) + iVar5 * 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(unaff_ESI + 0xc));
  }
  if (*(int *)(unaff_ESI + 0x24) == 0) {
    iVar6 = 0;
    if (0 < *(int *)(unaff_ESI + 0x18)) {
      do {
        iVar7 = *(int *)(unaff_ESI + 0x18) + iVar6;
        iVar6 = iVar6 + 1;
        *(undefined4 *)(*(int *)(unaff_ESI + 100) + iVar7 * 4) = 0;
      } while (iVar6 < *(int *)(unaff_ESI + 0x18));
    }
    FUN_0058d380(*(undefined4 *)(unaff_ESI + 0x60),*(undefined4 *)(unaff_ESI + 0x18),
                 *(undefined4 *)(unaff_ESI + 100));
  }
  else {
    FUN_0058d210(*(undefined4 *)(unaff_ESI + 0x34),iVar7,iVar6,*(undefined4 *)(unaff_ESI + 0x18));
    FUN_0058d210(*(undefined4 *)(unaff_ESI + 0x34),iVar3,*(undefined4 *)(unaff_ESI + 0x60),
                 *(undefined4 *)(unaff_ESI + 0x18));
  }
  FUN_0058d880(*(undefined4 *)(unaff_ESI + 0x2c),&DAT_0071c120,*(undefined4 *)(unaff_ESI + 0x38),
               *(undefined4 *)(unaff_ESI + 8),0x40,*(undefined4 *)(unaff_ESI + 0x48));
  FUN_0058d880(*(undefined4 *)(unaff_ESI + 0x34),&DAT_0071c220,*(undefined4 *)(unaff_ESI + 0x3c),
               *(undefined4 *)(unaff_ESI + 8),0x40,*(undefined4 *)(unaff_ESI + 0x4c));
  iVar6 = 0;
  if (0 < *(int *)(unaff_ESI + 8)) {
    do {
      fVar4 = *(float *)(*(int *)(unaff_ESI + 0x38) + iVar6 * 4) -
              *(float *)(*(int *)(unaff_ESI + 0x3c) + iVar6 * 4);
      iVar6 = iVar6 + 1;
      *(float *)(param_1 + -4 + iVar6 * 4) = fVar4 + fVar4;
    } while (iVar6 < *(int *)(unaff_ESI + 8));
  }
  if (param_2 != 0) {
    *(undefined4 *)(unaff_ESI + 0x70) = local_c;
  }
  return;
}

