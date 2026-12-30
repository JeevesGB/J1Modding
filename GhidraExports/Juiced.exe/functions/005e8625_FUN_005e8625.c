// FUN_005e8625 at 005e8625

undefined4 __fastcall FUN_005e8625(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_8;
  
  iVar1 = param_1[1];
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar1 + 0x68);
  if (((iVar3 == *(int *)(iVar2 + 0x68)) && (*(int *)(iVar1 + 0x6c) == *(int *)(iVar2 + 0x6c))) &&
     (*(int *)(iVar1 + 0x70) == *(int *)(iVar2 + 0x70))) {
    local_8 = FUN_004eea60(iVar3 << 4);
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      FUN_00418260(local_8,0x10,iVar3,FUN_0068bf5c);
    }
    if (local_8 != 0) {
      if ((*(int *)(param_1[1] + 0x10) != 0) && (*(int *)(*param_1 + 0x10) != 0)) {
        *(undefined4 *)(param_1[1] + 0x10) = 0;
        *(undefined4 *)(*param_1 + 0x10) = 0;
      }
      uVar5 = 0;
      if (*(int *)(param_1[1] + 0x70) != 0) {
        uVar4 = *(uint *)(param_1[1] + 0x6c);
        do {
          uVar6 = 0;
          if (uVar4 != 0) {
            do {
              (**(code **)(*(int *)*param_1 + 4))(uVar6,uVar5,local_8);
              (**(code **)(*(int *)param_1[1] + 8))(uVar6,uVar5,local_8);
              uVar4 = *(uint *)(param_1[1] + 0x6c);
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar4);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1[1] + 0x70));
      }
      FUN_004eead0(local_8);
      return 0;
    }
  }
  return 0x80004005;
}

