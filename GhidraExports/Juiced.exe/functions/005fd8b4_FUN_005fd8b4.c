// FUN_005fd8b4 at 005fd8b4

int __fastcall FUN_005fd8b4(undefined4 *param_1)

{
  int iVar1;
  void *_Base;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined1 local_24 [16];
  void *local_14;
  undefined4 *local_10;
  uint local_c;
  undefined4 *local_8;
  
  iVar4 = 0;
  FUN_006498fd(0x464e4946);
  iVar1 = param_1[0x1e];
  local_14 = (void *)0x0;
  local_8 = (undefined4 *)0x0;
  iVar1 = *(int *)(iVar1 + 0xac) + *(int *)(iVar1 + 0xa8) + *(int *)(iVar1 + 0xa4) +
          *(int *)(iVar1 + 0xa0) + *(int *)(iVar1 + 0x9c);
  if (iVar1 != 0) {
    _Base = (void *)FUN_004eea60(iVar1 * 4);
    local_14 = _Base;
    if (_Base == (void *)0x0) {
      iVar4 = -0x7ff8fff2;
    }
    else {
      FUN_005fc342(_Base);
      iVar1 = *(int *)(param_1[0x1e] + 0xac);
      FUN_005fc342((void *)((int)_Base + iVar1 * 4));
      iVar1 = iVar1 + *(int *)(param_1[0x1e] + 0xa8);
      FUN_005fc342((void *)((int)_Base + iVar1 * 4));
      iVar1 = iVar1 + *(int *)(param_1[0x1e] + 0x9c);
      FUN_005fc342((void *)((int)_Base + iVar1 * 4));
      iVar1 = iVar1 + *(int *)(param_1[0x1e] + 0xa0);
      FUN_005fc342((void *)((int)_Base + iVar1 * 4));
      uVar3 = iVar1 + *(int *)(param_1[0x1e] + 0xa4);
      _qsort(_Base,uVar3,4,FUN_005fd7ed);
      local_10 = (undefined4 *)(uVar3 * 0x14);
      local_8 = (undefined4 *)FUN_004eea60(local_10);
      if (local_8 == (undefined4 *)0x0) {
        iVar4 = -0x7ff8fff2;
      }
      else {
        puVar5 = &local_40;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        local_38 = 0;
        local_2c = param_1[0xf] | 4;
        local_40 = 0x1c;
        local_34 = uVar3;
        iVar4 = FUN_00649952(&local_40,0x1c,1,0);
        if (-1 < iVar4) {
          puVar5 = local_8;
          for (uVar2 = (uint)local_10 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          for (uVar2 = (uint)local_10 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
            *(undefined1 *)puVar5 = 0;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
          iVar4 = FUN_00649952(local_8,local_10,1,local_30);
          if (-1 < iVar4) {
            local_c = 0;
            if (uVar3 != 0) {
              local_10 = local_8;
              do {
                puVar5 = *(undefined4 **)((int)local_14 + local_c * 4);
                iVar4 = FUN_00649e72(local_24,local_10,*puVar5,puVar5[1],
                                     *(undefined4 *)param_1[0x16]);
                if (iVar4 < 0) goto LAB_005fdb06;
                local_c = local_c + 1;
                local_10 = local_10 + 5;
              } while (local_c < uVar3);
            }
            iVar4 = FUN_00649952("Microsoft (R) D3DX9 Shader Assembler 5.04.00.3900",0xffffffff,5,
                                 local_3c);
            if (-1 < iVar4) {
              uVar3 = FUN_00649a8b();
              if (uVar3 < 0x8001) {
                iVar4 = FUN_005fcfb7(uVar3);
                if (-1 < iVar4) {
                  _memmove((void *)(param_1[0x16] + 4 + uVar3 * 4),(void *)(param_1[0x16] + 4),
                           param_1[0x17] * 4 - 4);
                  iVar4 = FUN_00649a97(param_1[0x16] + 4,uVar3);
                  if (-1 < iVar4) {
                    param_1[0x17] = param_1[0x17] + uVar3;
                    param_1[0x1a] = param_1[0x1a] + uVar3;
                    param_1[0x19] = param_1[0x17];
                    iVar4 = 0;
                  }
                }
              }
              else {
                FUN_005fb3c6(*param_1,param_1 + 4,0x7ef,"fragment info exceeds maximum comment size"
                            );
                iVar4 = -0x7fffbffb;
              }
            }
          }
        }
      }
    }
  }
LAB_005fdb06:
  FUN_004eead0(local_14);
  FUN_004eead0(local_8);
  FUN_0064991a();
  return iVar4;
}

