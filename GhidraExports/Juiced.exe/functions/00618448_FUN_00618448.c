// FUN_00618448 at 00618448

int FUN_00618448(int *param_1,int param_2,undefined4 param_3,uint param_4,undefined4 *param_5,
                int param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int **ppiVar4;
  int *local_8;
  
  iVar2 = (int)param_1;
  FUN_006161e7((int)param_1 + 0x10);
  param_1 = (int *)0x0;
  local_8 = (int *)0x0;
  FUN_005ffa76();
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  iVar1 = FUN_00618320(param_2);
  if (iVar1 == 0) {
    param_2 = -0x7789f794;
  }
  else {
    param_2 = FUN_005fad7e();
    if (-1 < param_2) {
      param_2 = FUN_00610b75(iVar2 + 0x10,*(undefined4 *)(iVar2 + 800),*(undefined4 *)(iVar1 + 0x20)
                             ,0,param_3,param_4 | 0x100,&param_1,0);
      if (-1 < param_2) {
        iVar2 = FUN_005fae89();
        if (iVar2 != 0) {
          param_2 = -0x7789f4a7;
        }
        if (-1 < param_2) {
          ppiVar4 = &local_8;
          uVar3 = (**(code **)(*param_1 + 0xc))(param_1,ppiVar4);
          param_2 = FUN_005dd07d(uVar3,ppiVar4);
          if (-1 < param_2) {
            if (param_5 != (undefined4 *)0x0) {
              *param_5 = param_1;
              param_1 = (int *)0x0;
            }
            if (param_7 != (undefined4 *)0x0) {
              *param_7 = local_8;
              local_8 = (int *)0x0;
            }
          }
        }
      }
    }
  }
  if (param_6 != 0) {
    FUN_005fae1b(param_6);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))(param_1);
    param_1 = (int *)0x0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
  FUN_0060149b();
  FUN_005f8a29();
  return param_2;
}

