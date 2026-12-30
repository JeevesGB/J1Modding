// FUN_00687f41 at 00687f41

int __fastcall FUN_00687f41(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *local_8;
  
  local_8 = (int *)0x0;
  FUN_006498fd(0x53455250);
  iVar1 = FUN_00658a4c();
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xe0) + 8))(&local_8);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        uVar6 = 0;
        uVar5 = 1;
        piVar4 = local_8;
        uVar2 = (**(code **)(*local_8 + 0x10))(local_8,1,0);
        uVar2 = (**(code **)(*local_8 + 0xc))(local_8,uVar2);
        iVar1 = FUN_00649952(uVar2,piVar4,uVar5,uVar6);
        if (iVar1 < 0) goto LAB_0068804a;
      }
      uVar3 = FUN_00649a8b();
      if (uVar3 < 0x8001) {
        iVar1 = FUN_00684487(uVar3);
        if (-1 < iVar1) {
          _memmove((void *)(*(int *)(param_1 + 0x10c) + 4 + uVar3 * 4),
                   (void *)(*(int *)(param_1 + 0x10c) + 4),*(int *)(param_1 + 0x110) * 4 - 4);
          iVar1 = FUN_00649a97(*(int *)(param_1 + 0x10c) + 4,uVar3);
          if (-1 < iVar1) {
            *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + uVar3;
            *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + uVar3;
            *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
            iVar1 = 0;
          }
        }
      }
      else {
        FUN_0064fe96(param_1,0,0x11c4,"constant table info exceeds maximum comment size");
        iVar1 = -0x7fffbffb;
      }
    }
  }
LAB_0068804a:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
  FUN_0064991a();
  return iVar1;
}

