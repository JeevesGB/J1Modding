// FUN_006a1110 at 006a1110

void FUN_006a1110(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0x1c8);
  if (*(int *)(iVar1 + 0x24) == 0) {
    uVar4 = 2;
    if (*(uint *)(iVar1 + 0x2c) < 2) {
      uVar4 = *(uint *)(iVar1 + 0x2c);
    }
    iVar2 = *param_6;
    if ((uint)(param_7 - iVar2) < uVar4) {
      uVar4 = param_7 - iVar2;
    }
    local_c = *(undefined4 *)(param_5 + iVar2 * 4);
    if (uVar4 < 2) {
      local_8 = *(undefined4 *)(iVar1 + 0x20);
      *(undefined4 *)(iVar1 + 0x24) = 1;
    }
    else {
      local_8 = *(undefined4 *)(param_5 + 4 + iVar2 * 4);
    }
    (**(code **)(iVar1 + 0xc))(param_1,param_2,*param_3,&local_c);
  }
  else {
    FUN_00674a60(iVar1 + 0x20,0,param_5 + *param_6 * 4,0,1,*(undefined4 *)(iVar1 + 0x28));
    uVar4 = 1;
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
  iVar2 = *param_6;
  iVar3 = *(int *)(iVar1 + 0x24);
  *(uint *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) - uVar4;
  *param_6 = iVar2 + uVar4;
  if (iVar3 == 0) {
    *param_3 = *param_3 + 1;
  }
  return;
}

