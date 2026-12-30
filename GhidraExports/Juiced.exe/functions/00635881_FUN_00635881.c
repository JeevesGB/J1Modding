// FUN_00635881 at 00635881

int __thiscall FUN_00635881(int param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_10;
  undefined4 *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (undefined4 *)0x0;
  iVar2 = FUN_004eea60(0x1c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0062d6d5();
  }
  if (puVar3 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  if (param_4 == 0) {
LAB_006358f9:
    uVar5 = ~param_2;
    uVar1 = *(undefined4 *)(uVar5 + 4);
    local_10 = 0;
    param_3 = (undefined4 *)FUN_0062d970(uVar1,local_c,0,&local_10,*(int *)(uVar5 + 8) != -1);
    iVar2 = local_10;
    if ((int)param_3 < 0) goto LAB_006359c4;
    piVar4 = (int *)FUN_004eea60(local_10 * 8 + 4);
    if (piVar4 == (int *)0x0) {
      local_8 = (int *)0x0;
    }
    else {
      *piVar4 = iVar2;
      FUN_00418260(piVar4 + 1,8,iVar2,&LAB_0062d990);
      local_8 = piVar4 + 1;
    }
    puVar6 = local_c;
    if (local_8 != (int *)0x0) {
      param_3 = (undefined4 *)FUN_0062d970(uVar1,local_c,local_8,0,*(int *)(uVar5 + 8) != -1);
      if (-1 < (int)param_3) {
        puVar3[1] = param_2;
        puVar3[2] = param_4;
        *puVar3 = 0;
        puVar3[3] = puVar6;
        puVar3[4] = local_10;
        puVar3[5] = local_8;
        *(undefined4 **)(*(int *)(param_1 + 0xfc) + 0x18) = puVar3;
        *(int *)(param_1 + 0xfc) = (int)puVar3;
        local_c = (undefined4 *)0x0;
        local_8 = (int *)0x0;
        puVar3 = (undefined4 *)0x0;
      }
      goto LAB_006359c4;
    }
  }
  else {
    local_c = (undefined4 *)FUN_004eea60(param_4);
    if (local_c != (undefined4 *)0x0) {
      puVar6 = local_c;
      for (uVar5 = param_4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = *param_3;
        param_3 = param_3 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = param_4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)param_3;
        param_3 = (undefined4 *)((int)param_3 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      goto LAB_006358f9;
    }
  }
  param_3 = (undefined4 *)0x8007000e;
LAB_006359c4:
  if (local_c != (undefined4 *)0x0) {
    FUN_004eead0(local_c);
  }
  if (local_8 != (int *)0x0) {
    FUN_00630f60(3);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00633d9e(1);
  }
  return (int)param_3;
}

