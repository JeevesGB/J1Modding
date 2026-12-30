// FUN_00c46f10 at 00c46f10

void __thiscall FUN_00c46f10(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  uint local_164;
  uint local_150;
  undefined1 local_14c [312];
  undefined1 *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db844b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xfffffe88;
  FUN_00c473e0(param_4);
  local_8 = 0;
  local_164 = FUN_00c46dd0();
  if (param_3 != 0) {
    iVar1 = FUN_00c46e10();
    iVar2 = FUN_00848d90();
    if ((uint)(iVar2 - iVar1) < param_3) {
      FUN_00849050();
    }
    else {
      iVar1 = FUN_00c46e10();
      if (local_164 < iVar1 + param_3) {
        iVar1 = FUN_00848d90();
        if (iVar1 - (local_164 >> 1) < local_164) {
          local_164 = 0;
        }
        else {
          local_164 = (local_164 >> 1) + local_164;
        }
        local_150 = local_164;
        iVar1 = FUN_00c46e10();
        if (local_164 < iVar1 + param_3) {
          iVar1 = FUN_00c46e10();
          local_150 = iVar1 + param_3;
        }
        iVar1 = FUN_00849720(local_150);
        local_8 = CONCAT31(local_8._1_3_,1);
        uVar3 = DoMessageBox(*(undefined4 *)(param_1 + 4),param_2,iVar1);
        uVar3 = FUN_00c46ed0(uVar3,param_3,local_14c);
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),uVar3);
        local_8 = 0;
        iVar2 = FUN_00c46e10();
        if (*(int *)(param_1 + 4) != 0) {
          FUN_00848f60(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
          FUN_00849510(*(undefined4 *)(param_1 + 4),
                       (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x138);
        }
        *(uint *)(param_1 + 0xc) = local_150 * 0x138 + iVar1;
        *(uint *)(param_1 + 8) = (iVar2 + param_3) * 0x138 + iVar1;
        *(int *)(param_1 + 4) = iVar1;
      }
      else if ((uint)((*(int *)(param_1 + 8) - param_2) / 0x138) < param_3) {
        DoMessageBox(param_2,*(undefined4 *)(param_1 + 8),param_3 * 0x138 + param_2);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00c46ed0(*(undefined4 *)(param_1 + 8),
                     param_3 - (*(int *)(param_1 + 8) - param_2) / 0x138,local_14c);
        local_8 = 0;
        *(uint *)(param_1 + 8) = param_3 * 0x138 + *(int *)(param_1 + 8);
        FUN_00c474e0(param_2,*(int *)(param_1 + 8) + param_3 * -0x138,local_14c);
      }
      else {
        iVar1 = *(int *)(param_1 + 8);
        uVar3 = DoMessageBox(iVar1 + param_3 * -0x138,iVar1,*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00c47510(param_2,iVar1 + param_3 * -0x138,iVar1);
        FUN_00c474e0(param_2,param_3 * 0x138 + param_2,local_14c);
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_0084c340();
  *unaff_FS_OFFSET = local_10;
  return;
}

