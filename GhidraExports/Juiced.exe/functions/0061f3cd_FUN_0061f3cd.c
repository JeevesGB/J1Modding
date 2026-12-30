// FUN_0061f3cd at 0061f3cd

int __thiscall FUN_0061f3cd(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *local_c;
  int local_8;
  
  local_c = (int *)0x0;
  local_8 = 0;
  FUN_005fc36c();
  if (param_2 == 0) {
LAB_0061f419:
    iVar1 = FUN_005ff5be(param_1[1],*param_1 & 0xc3,local_8,&local_c);
    if (-1 < iVar1) {
      uVar2 = (**(code **)(*local_c + 0x10))(local_c);
      puVar3 = (undefined4 *)FUN_00648284(uVar2,1);
      if (puVar3 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)(**(code **)(*local_c + 0xc))(local_c);
        puVar6 = puVar3;
        for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        if (local_c != (int *)0x0) {
          (**(code **)(*local_c + 8))(local_c);
          local_c = (int *)0x0;
        }
        iVar1 = FUN_005f890c(0x38);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00648ffa(param_1 + 8,puVar3,uVar2);
        }
        if (iVar1 != 0) {
          FUN_004eead0(local_8);
          FUN_005fe9fb();
          return iVar1;
        }
        FUN_005fe9fb();
        goto LAB_0061f4c8;
      }
    }
  }
  else {
    iVar1 = FUN_004eea60(8);
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_00649b84(param_1,param_1[4]);
    }
    if (local_8 != 0) goto LAB_0061f419;
  }
  FUN_005fe9fb();
LAB_0061f4c8:
  param_1[0x10] = 1;
  FUN_004eead0(local_8);
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  return 0;
}

