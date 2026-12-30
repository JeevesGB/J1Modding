// FUN_00669438 at 00669438

int __fastcall FUN_00669438(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(undefined4 *)(param_1[5] + *(int *)((uint *)param_1[0x40])[4] * 4);
  uVar4 = *(uint *)param_1[0x40] & 0xfffff;
  if ((param_1[0x32] & 0xffffU) == 0x104) {
    iVar3 = FUN_00689ecb(0x40);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x6c))(uVar1,&local_8,0,&local_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x70))
                      (*(undefined4 *)(param_1[0x40] + 0x10),uVar4,&local_10,local_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 100))(local_8,0x70000,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    piVar2 = *(int **)(param_1[0x40] + 8);
    iVar3 = (**(code **)(*param_1 + 0x74))
                      (*(undefined4 *)(param_1[5] + *piVar2 * 4),&local_8,&local_14);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x78))(piVar2,uVar4,local_10,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x68))(local_8,&DAT_00e40000,local_14);
  }
  else {
    iVar3 = FUN_00689ecb(0x40);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x6c))(uVar1,&local_8,0,&local_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 0x70))
                      (*(undefined4 *)(param_1[0x40] + 0x10),uVar4,&local_10,local_c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (**(code **)(*param_1 + 100))(local_8,0xf0000,0);
  }
  if (((-1 < iVar3) && (iVar3 = (**(code **)(*param_1 + 0x60))(), -1 < iVar3)) &&
     (iVar3 = FUN_0068504c(), -1 < iVar3)) {
    iVar3 = 0;
  }
  return iVar3;
}

