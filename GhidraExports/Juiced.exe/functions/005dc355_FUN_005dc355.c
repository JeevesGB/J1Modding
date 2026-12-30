// FUN_005dc355 at 005dc355

int * FUN_005dc355(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined1 local_120 [84];
  undefined1 local_cc [84];
  undefined1 local_78 [12];
  int local_6c;
  undefined1 local_5c [12];
  int local_50;
  int local_3c;
  int local_38;
  int local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  uint local_28;
  uint *local_24;
  uint local_20;
  int *local_1c;
  uint *local_18;
  uint local_14;
  undefined4 *local_10;
  uint local_c;
  undefined4 *local_8;
  
  FUN_005e2592();
  piVar8 = param_3;
  if (param_1 == 0) {
    piVar8 = (int *)0x8876086c;
    goto LAB_005dc6e1;
  }
  if (param_3 == (int *)0x0) {
LAB_005dc386:
    piVar8 = (int *)0x8876086c;
    goto LAB_005dc6e1;
  }
  iVar2 = (**(code **)(*param_3 + 0x28))(param_3);
  local_3c = iVar2;
  if (iVar2 == 3) {
LAB_005dc3a6:
    local_1c = piVar8;
    (**(code **)(*piVar8 + 0x44))(piVar8,0,local_5c);
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 != 5) goto LAB_005dc386;
      goto LAB_005dc3a6;
    }
    local_1c = piVar8;
    (**(code **)(*piVar8 + 0x44))(piVar8,0,local_78);
    local_50 = local_6c;
  }
  local_34 = local_50;
  if (param_2 == 4) {
    local_28 = ((iVar2 != 5) - 1 & 5) + 1;
    local_20 = (**(code **)(*piVar8 + 0x34))(piVar8);
  }
  else {
    local_20 = 1;
    local_28 = 1;
  }
  uVar7 = local_20 * local_28;
  local_8 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_24 = (uint *)0x0;
  local_18 = (uint *)0x0;
  if (iVar2 == 3) {
LAB_005dc417:
    puVar3 = (uint *)FUN_004eea60(uVar7 * 0x14 + 4);
    if (puVar3 == (uint *)0x0) {
      local_24 = (uint *)0x0;
    }
    else {
      *puVar3 = uVar7;
      FUN_00418260(puVar3 + 1,0x14,uVar7,FUN_005eab93);
      local_24 = puVar3 + 1;
    }
    if ((local_24 == (uint *)0x0) ||
       (puVar4 = (undefined4 *)FUN_004eea60(uVar7 * 4), local_8 = puVar4,
       puVar4 == (undefined4 *)0x0)) goto LAB_005dc71c;
LAB_005dc4be:
    for (uVar6 = uVar7 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar2 = 0; piVar8 = param_3, iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
LAB_005dc4d1:
    local_2c = local_cc;
    local_14 = 0;
    if (local_28 != 0) {
      local_38 = 0;
      do {
        if (local_14 != 0) {
          iVar2 = FUN_004eea60(0x54);
          if (iVar2 == 0) {
            puVar5 = (undefined1 *)0x0;
          }
          else {
            puVar5 = (undefined1 *)FUN_005e2592();
          }
          if (puVar5 == (undefined1 *)0x0) goto LAB_005dc71c;
          *(undefined1 **)(local_2c + 0x50) = puVar5;
          local_2c = puVar5;
        }
        local_c = 0;
        local_30 = local_2c;
        if (local_20 != 0) {
          do {
            uVar6 = local_c;
            if (local_c != 0) {
              iVar2 = FUN_004eea60(0x54);
              if (iVar2 == 0) {
                puVar5 = (undefined1 *)0x0;
              }
              else {
                puVar5 = (undefined1 *)FUN_005e2592();
              }
              if (puVar5 == (undefined1 *)0x0) goto LAB_005dc71c;
              *(undefined1 **)(local_30 + 0x4c) = puVar5;
              local_30 = puVar5;
            }
            iVar2 = uVar6 + local_38;
            puVar4 = local_8;
            if ((local_3c == 3) || (puVar4 = local_10, local_3c == 4)) {
              param_3 = (int *)(**(code **)(*local_1c + 0x48))(local_1c,local_c,puVar4 + iVar2);
            }
            else if (local_3c == 5) {
              param_3 = (int *)(**(code **)(*local_1c + 0x48))
                                         (local_1c,local_14,local_c,local_8 + iVar2);
            }
            if ((int)param_3 < 0) goto LAB_005dc665;
            if (local_3c == 3) {
LAB_005dc5bf:
              param_3 = (int *)FUN_005ead67(local_120,local_8[iVar2],param_4,0,0,1);
            }
            else if (local_3c == 4) {
              param_3 = (int *)FUN_005eb25b(local_120,local_10[iVar2],param_4,0,0,1);
            }
            else if (local_3c == 5) goto LAB_005dc5bf;
            if (((int)param_3 < 0) || (param_3 = (int *)FUN_005e2627(local_120), (int)param_3 < 0))
            goto LAB_005dc665;
            local_c = local_c + 1;
          } while (local_c < local_20);
        }
        local_14 = local_14 + 1;
        local_38 = local_38 + local_20;
      } while (local_14 < local_28);
    }
    param_3 = (int *)FUN_005e6e2f(param_1,param_2,param_5);
    if (-1 < (int)param_3) {
      if (local_34 == 0) {
        (**(code **)(*piVar8 + 0xc))(piVar8,&param_3);
        (**(code **)(*param_3 + 0xc))(param_3);
        (**(code **)(*param_3 + 8))(param_3);
      }
      param_3 = (int *)0x0;
    }
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 == 5) goto LAB_005dc417;
      goto LAB_005dc4d1;
    }
    puVar3 = (uint *)FUN_004eea60(uVar7 * 4 + 4);
    if (puVar3 == (uint *)0x0) {
      local_18 = (uint *)0x0;
    }
    else {
      *puVar3 = uVar7;
      FUN_00418260(puVar3 + 1,4,uVar7,FUN_005ead38);
      local_18 = puVar3 + 1;
    }
    if ((local_18 != (uint *)0x0) &&
       (puVar4 = (undefined4 *)FUN_004eea60(uVar7 * 4), local_10 = puVar4,
       puVar4 != (undefined4 *)0x0)) goto LAB_005dc4be;
LAB_005dc71c:
    param_3 = (int *)0x8007000e;
  }
LAB_005dc665:
  uVar6 = 0;
  if (local_24 != (uint *)0x0) {
    FUN_005db752(3);
  }
  if (local_18 != (uint *)0x0) {
    FUN_005db7a0(3);
  }
  if (local_8 != (undefined4 *)0x0) {
    if (uVar7 != 0) {
      do {
        piVar8 = local_8 + uVar6;
        piVar1 = (int *)*piVar8;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          *piVar8 = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar7);
    }
    FUN_004eead0(local_8);
  }
  uVar6 = 0;
  piVar8 = param_3;
  if (local_10 != (undefined4 *)0x0) {
    if (uVar7 != 0) {
      do {
        piVar8 = local_10 + uVar6;
        piVar1 = (int *)*piVar8;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          *piVar8 = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar7);
    }
    FUN_004eead0(local_10);
    piVar8 = param_3;
  }
LAB_005dc6e1:
  FUN_005e25ab();
  return piVar8;
}

