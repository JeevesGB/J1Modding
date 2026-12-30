// FUN_0069dd10 at 0069dd10

void FUN_0069dd10(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 *local_c;
  int local_8;
  
  piVar4 = param_1;
  iVar1 = param_1[0x70];
  if ((((param_1[0x65] != 0) || (param_1[0x66] != 0x3f)) || (param_1[0x67] != 0)) ||
     (param_1[0x68] != 0)) {
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x7a;
    (**(code **)(iVar2 + 4))(param_1,0xffffffff);
  }
  local_8 = 0;
  if (0 < param_1[0x53]) {
    local_c = (undefined4 *)(iVar1 + 0x14);
    param_1 = param_1 + 0x54;
    do {
      iVar2 = *(int *)(*param_1 + 0x14);
      iVar3 = *(int *)(*param_1 + 0x18);
      FUN_0069d390(piVar4,1,iVar2,iVar1 + 0x28 + iVar2 * 4);
      FUN_0069d390(piVar4,0,iVar3,iVar1 + 0x38 + iVar3 * 4);
      *local_c = 0;
      local_c = local_c + 1;
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    } while (local_8 < piVar4[0x53]);
  }
  param_1 = (int *)piVar4[0x5a];
  if (0 < (int)param_1) {
    puVar5 = (uint *)(iVar1 + 0xc0);
    piVar6 = piVar4 + 0x5b;
    do {
      iVar2 = piVar4[*piVar6 + 0x54];
      puVar5[-0x1e] = *(uint *)(iVar1 + 0x28 + *(int *)(iVar2 + 0x14) * 4);
      puVar5[-0x14] = *(uint *)(iVar1 + 0x38 + *(int *)(iVar2 + 0x18) * 4);
      if (*(int *)(iVar2 + 0x30) == 0) {
        *puVar5 = 0;
        puVar5[-10] = 0;
      }
      else {
        puVar5[-10] = 1;
        *puVar5 = (uint)(1 < *(int *)(iVar2 + 0x24));
      }
      piVar6 = piVar6 + 1;
      puVar5 = puVar5 + 1;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  iVar2 = piVar4[0x46];
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(int *)(iVar1 + 0x24) = iVar2;
  return;
}

