// FUN_00668ff5 at 00668ff5

int __thiscall FUN_00668ff5(int *param_1,uint param_2)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_c;
  uint local_8;
  
  puVar1 = (uint *)param_1[0x40];
  piVar2 = (int *)puVar1[2];
  uVar5 = *puVar1 & 0xfffff;
  piVar6 = (int *)(-(uint)(uVar5 != puVar1[1]) & (uint)(piVar2 + uVar5));
  piVar3 = (int *)(-(uint)(uVar5 * 2 < *(uint *)(param_1[0x40] + 4)) & (uint)(piVar2 + uVar5 * 2));
  iVar4 = FUN_00689ecb(param_2);
  if (-1 < iVar4) {
    param_2 = (uint)*(byte *)(*(int *)(param_1[5] + *piVar2 * 4) + 0x6d);
    local_8 = param_2 | 0xb0000000;
    iVar4 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
    if (-1 < iVar4) {
      if (piVar6 != (int *)0x0) {
        iVar4 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + *piVar6 * 4),&local_8,&param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x78))(piVar6,uVar5,0xf0000,&local_c);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x68))(local_8,local_c,param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*param_1 + 0x74))
                          (*(undefined4 *)(param_1[5] + *piVar3 * 4),&local_8,&param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x78))(piVar3,uVar5,0xf0000,&local_c);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = (**(code **)(*param_1 + 0x68))(local_8,local_c,param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      iVar4 = (**(code **)(*param_1 + 0x60))();
      if ((-1 < iVar4) && (iVar4 = FUN_0068504c(), -1 < iVar4)) {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}

