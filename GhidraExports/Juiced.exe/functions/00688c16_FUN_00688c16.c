// FUN_00688c16 at 00688c16

int __fastcall FUN_00688c16(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  uint local_64;
  undefined1 local_60 [4];
  int *local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [16];
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  FUN_006498fd(0x47554244);
  iVar5 = 0;
  puVar7 = &local_70;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_70 = 0x28;
  local_20 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_8 = (int *)0x0;
  local_10 = FUN_00649952(&local_70,0x28,1,0);
  if (local_10 < 0) goto LAB_0068925f;
  local_5c = *(int **)(param_1 + 0x128);
  if (local_5c == (int *)0x0) goto LAB_00689116;
  local_20 = (undefined4 *)FUN_004eea60((int)local_5c << 2);
  piVar1 = local_5c;
  puVar7 = local_20;
  if (local_20 != (undefined4 *)0x0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)((int)piVar1 + -1)) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_18 = (undefined4 *)FUN_004eea60((int)local_5c << 3);
    if (local_18 != (undefined4 *)0x0) {
      local_34 = (int)local_5c << 3;
      puVar7 = local_18;
      for (uVar4 = local_34 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      local_14 = (undefined4 *)FUN_004eea60((int)local_5c << 4);
      if (local_14 != (undefined4 *)0x0) {
        puVar7 = local_14;
        for (uVar4 = (uint)((int)local_5c << 4) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        local_c = (int *)0x0;
        if (local_5c != (int *)0x0) {
          puVar6 = (undefined2 *)((int)local_18 + 2);
          do {
            *puVar6 = 0xffff;
            puVar6[-1] = 0;
            local_2c = iVar5 + 8;
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(*(int *)(param_1 + 0x124) + 4 + iVar5);
            local_28 = (int *)&DAT_00000004;
            do {
              iVar3 = *(int *)(local_2c + *(int *)(param_1 + 0x124));
              if ((iVar3 != -1) &&
                 (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4),
                 *(int **)(iVar3 + 0x74) = local_c, *(int *)(iVar3 + 0x60) != 0)) {
                local_14[(int)local_8] = *(undefined4 *)(local_2c + *(int *)(param_1 + 0x124));
                local_8 = (int *)((int)local_8 + 1);
              }
              local_2c = local_2c + 4;
              local_28 = (int *)((int)local_28 + -1);
            } while (local_28 != (int *)0x0);
            iVar3 = *(int *)(iVar5 + *(int *)(param_1 + 0x124));
            if (iVar3 != 0) {
              puVar6[-1] = *(undefined2 *)(iVar3 + 0x14);
              iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x124) + iVar5) + 0x10);
              if (iVar3 != 0) {
                iVar3 = FUN_00649952(iVar3,0xffffffff,7,&local_30);
                if (iVar3 < 0) goto LAB_0068925f;
                local_2c = 0;
                if (local_64 != 0) {
                  do {
                    if (local_20[local_2c] == local_30) break;
                    local_2c = local_2c + 1;
                  } while (local_2c < local_64);
                }
                if (local_2c == local_64) {
                  local_20[local_64] = local_30;
                  local_64 = local_64 + 1;
                }
                *puVar6 = (short)local_2c;
              }
            }
            local_c = (int *)((int)local_c + 1);
            iVar5 = iVar5 + 0x18;
            puVar6 = puVar6 + 4;
          } while (local_c < local_5c);
        }
        if (((local_64 != 0) &&
            (local_10 = FUN_00649952(local_20,local_64 << 2,1,local_60), local_10 < 0)) ||
           (local_10 = FUN_00649952(local_18,local_34,1,local_58), puVar7 = local_14, local_10 < 0))
        goto LAB_0068925f;
        if (local_8 != (int *)0x0) {
          FUN_0064b9a3(FUN_00679b88,local_14,local_8,param_1);
          piVar1 = (int *)0x1;
          local_54 = 1;
          if ((int *)0x1 < local_8) {
            do {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + puVar7[(int)((int)piVar1 + -1)] * 4)
                          + 0x60) !=
                  *(int *)(*(int *)(*(int *)(param_1 + 0x14) + puVar7[(int)piVar1] * 4) + 0x60)) {
                local_54 = local_54 + 1;
              }
              piVar1 = (int *)((int)piVar1 + 1);
            } while (piVar1 < local_8);
          }
          local_24 = (undefined4 *)FUN_004eea60(local_54 * 0x14);
          if (local_24 == (undefined4 *)0x0) goto LAB_0068923f;
          local_38 = local_54 * 0x14;
          puVar7 = local_24;
          for (uVar4 = local_54 * 5 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined1 *)puVar7 = 0;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          local_c = (int *)0x0;
          local_2c = 0;
          if (local_54 != 0) {
            piVar1 = local_24 + 3;
            do {
              local_28 = local_14 + (int)local_c;
              iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *local_28 * 4) + 0x60);
              local_30 = iVar3;
              if ((((*(int *)(iVar3 + 0x20) != 0) &&
                   (local_10 = FUN_00649952(*(int *)(iVar3 + 0x20),0xffffffff,7,piVar1 + -3),
                   local_10 < 0)) ||
                  ((iVar5 = *(int *)(*(int *)(iVar3 + 0x14) + 0x18), iVar5 != 0 &&
                   (local_10 = FUN_00649952(iVar5,0xffffffff,7,piVar1 + -2), local_10 < 0)))) ||
                 (((*(int *)(iVar3 + 0x10) == 1 || (*(int *)(iVar3 + 0x10) == 2)) &&
                  (local_10 = FUN_0068418e(local_48,*(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x20),1
                                           ,*(uint *)(*(int *)(*(int *)(param_1 + 0x14) +
                                                              *local_28 * 4) + 0x3c) & 0xe00000,
                                           piVar1 + -1), local_10 < 0)))) goto LAB_0068925f;
              local_28 = local_c;
              while (local_c < local_8) {
                iVar5 = *(int *)(*(int *)(param_1 + 0x14) + local_14[(int)local_c] * 4);
                if (iVar3 != *(int *)(iVar5 + 0x60)) break;
                local_34 = *(uint *)(iVar5 + 0x74);
                while (((local_c < local_8 &&
                        (iVar5 = *(int *)(*(int *)(param_1 + 0x14) + local_14[(int)local_c] * 4),
                        iVar3 == *(int *)(iVar5 + 0x60))) && (local_34 == *(uint *)(iVar5 + 0x74))))
                {
                  local_c = (int *)((int)local_c + 1);
                }
                *piVar1 = *piVar1 + 1;
              }
              local_1c = (undefined4 *)FUN_004eea60(*piVar1 * 0xc);
              if (local_1c == (undefined4 *)0x0) goto LAB_0068923f;
              local_10 = *piVar1 * 0xc;
              puVar7 = local_1c;
              for (uVar4 = *piVar1 * 3 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = 0;
                puVar7 = puVar7 + 1;
              }
              for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined1 *)puVar7 = 0;
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
              *piVar1 = 0;
              local_c = local_28;
              while ((local_c < local_8 &&
                     (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_14[(int)local_c] * 4),
                     local_30 == *(int *)(iVar3 + 0x60)))) {
                local_34 = *(uint *)(iVar3 + 0x74);
                local_1c[*piVar1 * 3] = local_34;
                iVar3 = *piVar1;
                local_1c[iVar3 * 3 + 1] = 0xffffffff;
                (local_1c + iVar3 * 3 + 1)[1] = 0xffffffff;
                for (; local_c < local_8; local_c = (int *)((int)local_c + 1)) {
                  local_28 = local_14 + (int)local_c;
                  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *local_28 * 4);
                  if ((local_30 != *(int *)(iVar3 + 0x60)) || (local_34 != *(uint *)(iVar3 + 0x74)))
                  break;
                  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *local_28 * 4);
                  *(undefined2 *)((int)local_1c + (*(int *)(iVar3 + 0x10) + *piVar1 * 6) * 2 + 4) =
                       *(undefined2 *)(iVar3 + 100);
                }
                *piVar1 = *piVar1 + 1;
              }
              local_10 = FUN_00649952(local_1c,local_10,0xb,piVar1 + 1);
              if (local_10 < 0) goto LAB_0068925f;
              local_1c = (undefined4 *)0x0;
              local_2c = local_2c + 1;
              piVar1 = piVar1 + 5;
            } while (local_2c < local_54);
          }
          local_10 = FUN_00649952(local_24,local_38,1,local_50);
          if (local_10 < 0) goto LAB_0068925f;
        }
LAB_00689116:
        if ((((*(int *)(param_1 + 0xd0) != 0) &&
             (local_10 = FUN_00649952(*(int *)(param_1 + 0xd0),0xffffffff,7,local_4c), local_10 < 0)
             ) || ((*(int *)(param_1 + 0x130) != 0 &&
                   ((iVar3 = FUN_00649952(*(int *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134)
                                          ,5,local_68), iVar3 < 0 ||
                    (iVar3 = FUN_00649952(&DAT_006ed8e8,1,5,0), iVar3 < 0)))))) ||
           (iVar3 = FUN_00649952("Microsoft (R) D3DX9 Shader Compiler 5.04.00.3900",0xffffffff,5,
                                 local_6c), iVar3 < 0)) goto LAB_0068925f;
        uVar4 = FUN_00649a8b();
        if (uVar4 < 0x8001) {
          local_10 = FUN_00684487(uVar4);
          if (local_10 < 0) goto LAB_0068925f;
          _memmove((void *)(*(int *)(param_1 + 0x10c) + 4 + uVar4 * 4),
                   (void *)(*(int *)(param_1 + 0x10c) + 4),*(int *)(param_1 + 0x110) * 4 - 4);
          piVar1 = (int *)0x0;
          if (local_5c != (int *)0x0) {
            piVar2 = local_18 + 1;
            do {
              *piVar2 = *piVar2 + (*(int *)(param_1 + 0x120) + uVar4) * 4;
              piVar1 = (int *)((int)piVar1 + 1);
              piVar2 = piVar2 + 2;
            } while (piVar1 < local_5c);
          }
          local_10 = FUN_00649a97(*(int *)(param_1 + 0x10c) + 4,uVar4);
          if (local_10 < 0) goto LAB_0068925f;
          *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + uVar4;
          *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + uVar4;
          *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
        }
        else {
          FUN_0064ff2b(param_1,0,0x11c3,
                       "debug info exceeds maximum comment size; no debug info emitted");
        }
        local_10 = 0;
        goto LAB_0068925f;
      }
    }
  }
LAB_0068923f:
  local_10 = -0x7ff8fff2;
LAB_0068925f:
  FUN_004eead0(local_20);
  FUN_004eead0(local_18);
  FUN_004eead0(local_24);
  FUN_004eead0(local_1c);
  FUN_004eead0(local_14);
  FUN_0064991a();
  return local_10;
}

