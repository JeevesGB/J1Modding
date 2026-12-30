// FUN_00500b40 at 00500b40

undefined4 * __fastcall FUN_00500b40(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  int in_EAX;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_3 != 0) {
    param_2[1] = &DAT_006f83e4;
    param_2[0xe] = &PTR_FUN_006ee1bc;
    param_2[0xf] = 1;
  }
  *param_2 = &PTR_LAB_006f5e44;
  *(undefined ***)(*(int *)(param_2[1] + 4) + 4 + (int)param_2) = &PTR_LAB_006f5e40;
  *param_2 = &PTR_LAB_006f6004;
  *(undefined ***)(*(int *)(param_2[1] + 4) + 4 + (int)param_2) = &PTR_LAB_006f6000;
  param_2[2] = in_EAX;
  piVar1 = (int *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 8 + in_EAX);
  *piVar1 = *piVar1 + 1;
  param_2[6] = param_1;
  param_2[5] = 0;
  param_2[0xd] = unaff_ESI;
  param_2[7] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[3] = 0;
  param_2[0xb] = 0;
  uVar3 = ~((uint)unaff_ESI[1] >> 0x1f) & 1;
  param_2[0xc] = uVar3;
  switch(param_1) {
  case 0:
  case 6:
    break;
  case 1:
  case 2:
    pbVar2 = (byte *)(*(int *)(param_2[1] + 4) + 0xb + (int)param_2);
    *pbVar2 = *pbVar2 | 0x40;
    return param_2;
  case 3:
  case 4:
  case 5:
    if (uVar3 == 0) {
      (**(code **)(**(int **)(param_2[2] + 0x18) + 0x10))(*unaff_ESI);
    }
  default:
    return param_2;
  }
  if (uVar3 == 0) {
    (**(code **)(**(int **)(param_2[2] + 0x18) + 0x10))(*unaff_ESI);
    return param_2;
  }
  uVar4 = FUN_0059b040(&param_3);
  uVar4 = FUN_0059ad80(0x8000,8,uVar4);
  param_2[3] = uVar4;
  if (param_3 != 0) {
    FUN_00401420();
    param_3 = 0;
  }
  uVar4 = FUN_0059b040(&local_4);
  puVar5 = (undefined4 *)FUN_0040affb(uVar4);
  return puVar5;
}

