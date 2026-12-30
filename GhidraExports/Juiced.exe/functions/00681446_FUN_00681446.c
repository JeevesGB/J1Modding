// FUN_00681446 at 00681446

int __fastcall FUN_00681446(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)param_1[0x40] != 0x50000002) {
    return 1;
  }
  iVar1 = FUN_0064a88c(0x74);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0064a3f2();
  }
  if (iVar1 == 0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    iVar3 = FUN_0064a8d7(0x70800002,6,1,0);
    if ((-1 < iVar3) && (iVar3 = FUN_0064a428(), -1 < iVar3)) {
      **(undefined4 **)(iVar1 + 0x10) = **(undefined4 **)(param_1[0x40] + 0x10);
      uVar2 = 0;
      do {
        *(undefined4 *)(uVar2 + *(int *)(iVar1 + 8)) =
             *(undefined4 *)(uVar2 + *(int *)(param_1[0x40] + 8));
        uVar2 = uVar2 + 4;
      } while (uVar2 < 0x10);
      iVar3 = FUN_0064b1ad(param_1[0x1e],0,0,0);
      if (iVar3 == -1) {
        return -0x7ff8fff2;
      }
      *(int *)(*(int *)(iVar1 + 8) + 0x10) = iVar3;
      *(int *)(*(int *)(iVar1 + 8) + 0x14) = iVar3;
      iVar1 = (**(code **)(*param_1 + 0x30))();
      if (iVar1 == 0) {
        iVar3 = FUN_0064ab36();
      }
      else {
        iVar3 = 1;
      }
    }
    FUN_005ffaf1();
  }
  return iVar3;
}

