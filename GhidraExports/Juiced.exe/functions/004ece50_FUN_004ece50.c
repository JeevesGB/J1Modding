// FUN_004ece50 at 004ece50

void __thiscall FUN_004ece50(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  
  iVar2 = FUN_004edd90();
  if (iVar2 != 0) {
    (**(code **)(*DAT_0075e26c + 8))(param_1,4);
    piVar1 = DAT_0075e26c;
    if (in_EAX == 0) {
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
      (**(code **)(*piVar1 + 0x1c))(0x22,*(undefined4 *)(iVar2 + 0x18));
    }
    else {
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      (**(code **)(*piVar1 + 0x1c))(0x21,*(undefined4 *)(iVar2 + 0x14));
      if ((param_2 != 0) && (param_2 < 999999)) {
        *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + param_2;
        (**(code **)(*DAT_0075e26c + 0x1c))(0x25,*(undefined4 *)(iVar2 + 0x1c));
      }
    }
    (**(code **)(*DAT_0075e26c + 0xc))();
  }
  FUN_004ec7b0(param_1,2 - (uint)(in_EAX != 0));
  return;
}

