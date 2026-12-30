// FUN_005fdb4c at 005fdb4c

int __fastcall FUN_005fdb4c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined1 local_3c [12];
  undefined1 local_30 [20];
  uint local_1c;
  int local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  FUN_006498fd(0x47554244);
  puVar7 = &local_54;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar3 = 0;
  local_54 = 0x28;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_8 = FUN_00649952(&local_54,0x28,1,0);
  if (local_8 < 0) goto LAB_005fde10;
  for (iVar1 = param_1[0xd]; iVar8 = iVar3, iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(*(int *)(iVar1 + 8) + 4) == 0x12)) {
      iVar3 = *(int *)(iVar1 + 8);
      iVar8 = iVar3;
      break;
    }
  }
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
    local_40 = local_40 + 1;
  }
  if (local_40 == 0) {
LAB_005fdcef:
    if ((((param_1[0x1d] == 0) ||
         (local_8 = FUN_00649952(param_1[0x1d],0xffffffff,7,local_30), -1 < local_8)) &&
        ((param_1[0x1b] == 0 ||
         ((iVar3 = FUN_00649952(param_1[0x1b],param_1[0x1c],5,local_4c), -1 < iVar3 &&
          (iVar3 = FUN_00649952(&DAT_006ed8e8,1,5,0), -1 < iVar3)))))) &&
       (iVar3 = FUN_00649952("Microsoft (R) D3DX9 Shader Assembler 5.04.00.3900",0xffffffff,5,
                             local_50), -1 < iVar3)) {
      uVar4 = FUN_00649a8b();
      if (uVar4 < 0x8001) {
        local_8 = FUN_005fcfb7(uVar4);
        if (local_8 < 0) goto LAB_005fde10;
        _memmove((void *)(param_1[0x16] + 4 + uVar4 * 4),(void *)(param_1[0x16] + 4),
                 param_1[0x17] * 4 - 4);
        uVar5 = 0;
        if (local_40 != 0) {
          piVar2 = local_c + 1;
          do {
            *piVar2 = *piVar2 + (param_1[0x1a] + uVar4) * 4;
            uVar5 = uVar5 + 1;
            piVar2 = piVar2 + 2;
          } while (uVar5 < local_40);
        }
        local_8 = FUN_00649a97(param_1[0x16] + 4,uVar4);
        if (local_8 < 0) goto LAB_005fde10;
        param_1[0x17] = param_1[0x17] + uVar4;
        param_1[0x1a] = param_1[0x1a] + uVar4;
        param_1[0x19] = param_1[0x17];
      }
      else {
        FUN_005fb49d(*param_1,param_1 + 4,0x7ee,
                     "debug info exceeds maximum comment size; no debug info emitted");
      }
      local_8 = 0;
    }
  }
  else {
    local_10 = (undefined4 *)FUN_004eea60(local_40 << 2);
    uVar4 = local_40;
    puVar7 = local_10;
    if (local_10 != (undefined4 *)0x0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      local_c = (undefined4 *)FUN_004eea60(local_40 << 3);
      if (local_c != (undefined4 *)0x0) {
        local_1c = local_40 << 3;
        puVar7 = local_c;
        for (uVar4 = local_1c >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        if (iVar8 != 0) {
          puVar6 = (undefined2 *)((int)local_c + local_40 * 8 + -6);
          do {
            *puVar6 = 0xffff;
            puVar6[-1] = *(undefined2 *)(iVar8 + 0x24);
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(iVar8 + 0x58);
            if (*(int *)(iVar8 + 0x20) != 0) {
              iVar3 = FUN_00649952(*(int *)(iVar8 + 0x20),0xffffffff,7,&local_18);
              if (iVar3 < 0) goto LAB_005fde10;
              local_14 = 0;
              if (local_48 != 0) {
                do {
                  if (local_10[local_14] == local_18) break;
                  local_14 = local_14 + 1;
                } while (local_14 < local_48);
              }
              if (local_14 == local_48) {
                local_10[local_48] = local_18;
                local_48 = local_48 + 1;
              }
              *puVar6 = (short)local_14;
            }
            iVar8 = *(int *)(iVar8 + 0xc);
            puVar6 = puVar6 + -4;
          } while (iVar8 != 0);
        }
        if (((local_48 != 0) &&
            (local_8 = FUN_00649952(local_10,local_48 << 2,1,local_44), local_8 < 0)) ||
           (local_8 = FUN_00649952(local_c,local_1c,1,local_3c), local_8 < 0)) goto LAB_005fde10;
        goto LAB_005fdcef;
      }
    }
    local_8 = -0x7ff8fff2;
  }
LAB_005fde10:
  FUN_004eead0(local_10);
  FUN_004eead0(local_c);
  FUN_0064991a();
  return local_8;
}

