// FUN_0066139f at 0066139f

int __fastcall FUN_0066139f(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_14;
  int local_10;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)(param_1 + 0x230) + local_8 * 4);
      if (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1 & 0xfff00000;
        if ((uVar2 != 0x72100000) && (uVar2 != 0)) {
          uVar5 = *puVar1 & 0xfffff;
          local_10 = (-(uint)(uVar2 != 0x11000000) & uVar5) * 4;
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                 *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                  *(int *)(local_10 + puVar1[2]) * 4) + 4) * 4) + 5)
              & 2) != 0) {
            iVar3 = FUN_0064a88c();
            if (iVar3 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = FUN_0064a3f2();
            }
            if (iVar3 == 0) {
              return -0x7ff8fff2;
            }
            iVar4 = FUN_0064a8d7(uVar5 | 0x10000000,uVar5,uVar5,0);
            if ((iVar4 < 0) || (iVar4 = FUN_0064a428(), iVar4 < 0)) {
LAB_00661545:
              FUN_005ffaf1();
              return iVar4;
            }
            local_14 = 0;
            if (uVar5 != 0) {
              do {
                iVar4 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x88),0,local_14,0);
                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x3c) = 0;
                *(int *)(*(int *)(iVar3 + 0x10) + local_14 * 4) = iVar4;
                *(undefined4 *)(*(int *)(iVar3 + 8) + local_14 * 4) =
                     *(undefined4 *)
                      (local_10 + *(int *)(*(int *)(*(int *)(param_1 + 0x230) + local_8 * 4) + 8));
                local_14 = local_14 + 1;
                *(int *)(local_10 + *(int *)(*(int *)(*(int *)(param_1 + 0x230) + local_8 * 4) + 8))
                     = iVar4;
                local_10 = local_10 + 4;
              } while (local_14 < uVar5);
            }
            puVar1 = (uint *)(param_1 + 0x220);
            if (0x1ff < *puVar1) {
              iVar4 = -0x7ff8fff2;
              goto LAB_00661545;
            }
            *(int *)(*(int *)(param_1 + 0x22c) + *puVar1 * 4) = iVar3;
            *puVar1 = *puVar1 + 1;
            iVar4 = FUN_0064b09a();
            if (iVar4 < 0) goto LAB_00661545;
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x4c));
  }
  return 0;
}

