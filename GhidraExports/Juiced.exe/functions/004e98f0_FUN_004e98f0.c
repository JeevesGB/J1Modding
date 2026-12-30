// FUN_004e98f0 at 004e98f0

void __fastcall FUN_004e98f0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  uVar6 = 0;
  if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xe4) != -1)) {
    iVar5 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
    iVar3 = (DAT_007691b4 - DAT_007691b0) / 0x208 + iVar5;
    uVar1 = iVar3 - iVar5;
    local_14 = 0;
    if (iVar3 != iVar5) {
      piVar4 = (int *)(DAT_007691b0 + 8);
      do {
        if (*piVar4 == param_1) break;
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + 0x82;
      } while (uVar6 < uVar1);
    }
    if (uVar6 != uVar1) {
      local_14 = *(undefined4 *)(DAT_007691b0 + 4 + uVar6 * 0x208);
    }
    if (param_2 == -1) {
      uVar6 = 0;
      if (iVar3 != iVar5) {
        iVar3 = 0;
        iVar5 = DAT_007691b0;
        do {
          if (*(int *)(iVar3 + iVar5) != -1) {
            local_8 = *(undefined4 *)(iVar3 + 4 + iVar5);
            local_10[0] = 0xc;
            local_c = local_14;
            local_4 = param_3;
            if ((param_3 == 0) || (param_3 == 1)) {
              uVar2 = 0;
            }
            else {
              uVar2 = 1;
            }
            FUN_00598f30(*(undefined4 *)(iVar3 + iVar5),local_10,0x10,uVar2);
            iVar5 = DAT_007691b0;
          }
          uVar6 = uVar6 + 1;
          iVar3 = iVar3 + 0x208;
        } while (uVar6 < (uint)((DAT_007691b4 - iVar5) / 0x208));
        return;
      }
    }
    else {
      uVar6 = 0;
      if (iVar3 != iVar5) {
        piVar4 = (int *)(DAT_007691b0 + 0xc);
        do {
          if (*piVar4 == param_2) break;
          uVar6 = uVar6 + 1;
          piVar4 = piVar4 + 0x82;
        } while (uVar6 < uVar1);
      }
      if (uVar6 != uVar1) {
        local_8 = *(undefined4 *)(DAT_007691b0 + 4 + uVar6 * 0x208);
        local_4 = param_3;
        local_10[0] = 0xc;
        local_c = local_14;
        FUN_00598f30(*(undefined4 *)(DAT_007691b0 + uVar6 * 0x208),local_10,0x10,1);
      }
    }
  }
  return;
}

