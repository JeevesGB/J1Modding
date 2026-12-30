// FUN_005db2f6 at 005db2f6

int FUN_005db2f6(int param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  local_10 = 0;
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x7789f794;
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x10))(param_2,&local_8);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*local_8 + 0xc))(local_8);
      uVar2 = (**(code **)(*local_8 + 0x10))(local_8);
      uVar5 = (uVar2 >> 4) * 4;
      uVar6 = 4;
      if (4 < uVar5) {
        do {
          uVar6 = uVar6 * 2;
        } while (uVar6 < uVar5);
      }
      local_10 = FUN_004eea60(uVar6 << 3);
      if (local_10 == 0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        uVar3 = 0;
        if (uVar2 >> 4 != 0) {
          do {
            *(double *)(local_10 + uVar3 * 8) = (double)*(float *)(iVar1 + uVar3 * 4);
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar5);
        }
        iVar1 = (**(code **)(*param_2 + 0xc))(param_2,&local_c);
        if (-1 < iVar1) {
          puVar8 = local_18;
          puVar7 = local_20;
          uVar4 = (**(code **)(*local_c + 0xc))(local_c,puVar7,puVar8);
          iVar1 = FUN_005f64e1(uVar4,puVar7,puVar8);
          if (-1 < iVar1) {
            local_14 = uVar6 - 1;
            local_1c = local_10;
            uVar4 = FUN_005cce8a(0,0);
            FUN_005cce8a(0,0x30000);
            if (param_3 == 3) {
              iVar1 = FUN_005da66e(param_1,FUN_005db214,local_20);
            }
            else if (param_3 == 4) {
              iVar1 = FUN_005dafad(param_1,FUN_005db27f,local_20);
            }
            else if (param_3 == 5) {
              iVar1 = FUN_005da884(param_1,FUN_005db27f,local_20);
            }
            FUN_005cce8a(uVar4,0x30000);
            if (-1 < iVar1) {
              iVar1 = 0;
            }
          }
        }
      }
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 8))(local_c);
      local_c = (int *)0x0;
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 8))(local_8);
      local_8 = (int *)0x0;
    }
    FUN_004eead0(local_10);
  }
  return iVar1;
}

