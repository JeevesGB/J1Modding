// FUN_006509df at 006509df

int __fastcall FUN_006509df(int param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint local_c;
  uint local_8;
  
  uVar8 = 0;
  FUN_0064f779();
  local_8 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4);
      if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar5 + 4) * 4) + 4) & 0x20) == 0)
      {
        *(uint *)(iVar5 + 0x30) = uVar8;
      }
      else {
        iVar4 = FUN_0064b1ad(*(undefined4 *)(param_1 + 0x88),0,0,0);
        *(int *)(iVar5 + 0x30) = iVar4;
        if (iVar4 == -1) goto LAB_00650c5b;
        local_8 = local_8 + 1;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar4 * 4) + 0x14) =
             *(undefined4 *)(iVar5 + 0x14);
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar5 + 0x30) * 4) + 0x18) =
             *(undefined4 *)(iVar5 + 0x18);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 8));
    if (local_8 != 0) {
      FUN_0064fd24();
      iVar5 = FUN_004eea60();
      if (iVar5 == 0) {
LAB_00650c5b:
        local_1c = (int *)0x8007000e;
        goto LAB_00650adb;
      }
      uVar8 = 0;
      local_8 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        do {
          if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                 *(int *)(*(int *)(*(int *)(param_1 + 0x14) + uVar8 * 4) + 4) * 4) +
                        4) & 0x20) != 0) {
            *(uint *)(iVar5 + local_8 * 4) = uVar8;
            local_8 = local_8 + 1;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(uint *)(param_1 + 8));
      }
      FUN_0064b9a3(FUN_0064b5bb,iVar5,local_8,param_1);
      local_18 = 0;
      if (local_8 != 0) {
        do {
          piVar6 = (int *)(iVar5 + local_18 * 4);
          iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4);
          local_c = 1;
          local_1c = piVar6;
          uVar8 = local_18;
          while (uVar8 = uVar8 + 1, uVar8 < local_8) {
            local_1c = local_1c + 1;
            iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *local_1c * 4);
            if (((*(int *)(iVar4 + 4) != *(int *)(iVar1 + 4)) ||
                (*(int *)(iVar4 + 8) != *(int *)(iVar1 + 8))) ||
               (*(int *)(iVar4 + 0xc) != *(int *)(iVar1 + 0xc))) break;
            local_c = local_c + 1;
          }
          iVar4 = FUN_0064b20d(local_c & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
          if (iVar4 == -1) goto LAB_00650c5b;
          iVar4 = *(int *)(*(int *)(param_1 + 0x18) + iVar4 * 4);
          local_24 = 0;
          local_20 = piVar6;
          if (local_c != 0) {
            do {
              iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *local_20 * 4);
              iVar2 = *(int *)(iVar1 + 0x30);
              iVar1 = *(int *)(iVar1 + 0x48);
              while (iVar1 != -1) {
                puVar3 = *(uint **)(*(int *)(param_1 + 0x18) + iVar1 * 4);
                if ((puVar3[0xf] != 0) && (local_1c = (int *)FUN_0064a428(), (int)local_1c < 0))
                goto LAB_00650adb;
                if ((*puVar3 & 0xfff00000) != 0x10000000) break;
                uVar8 = 0;
                if (puVar3[3] != 0) {
                  piVar7 = (int *)puVar3[4];
                  do {
                    if (iVar2 == *piVar7) break;
                    uVar8 = uVar8 + 1;
                    piVar7 = piVar7 + 1;
                  } while (uVar8 < puVar3[3]);
                }
                iVar2 = *(int *)(puVar3[2] + uVar8 * 4);
                iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0x48);
              }
              if (*(int *)(iVar4 + 0x3c) != 0) break;
              local_24 = local_24 + 1;
              local_20 = local_20 + 1;
            } while (local_24 < local_c);
          }
          uVar8 = 0;
          if (local_c != 0) {
            do {
              *(undefined4 *)(*(int *)(iVar4 + 8) + uVar8 * 4) =
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4) + 0x30);
              *(int *)(*(int *)(iVar4 + 0x10) + uVar8 * 4) = *piVar6;
              uVar8 = uVar8 + 1;
              piVar6 = piVar6 + 1;
            } while (uVar8 < local_c);
          }
          local_18 = local_18 + local_c;
        } while (local_18 < local_8);
      }
    }
  }
  local_1c = (int *)0x0;
LAB_00650adb:
  FUN_004eead0();
  return (int)local_1c;
}

