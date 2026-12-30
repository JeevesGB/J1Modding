// FUN_00565eb0 at 00565eb0

void FUN_00565eb0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00565500(param_1);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x48);
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined1 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    *(undefined1 *)(iVar2 + 0x50) = 0;
    if ((iVar1 != 0) || (*(int *)(iVar2 + 0x90) != 0)) {
      if (iVar1 == *(int *)(iVar2 + 0x90)) {
        (**(code **)(iVar1 + 0x20))(iVar1,3);
        (**(code **)(*(int *)(iVar2 + 0x48) + 0x18))(*(int *)(iVar2 + 0x48));
        *(undefined4 *)(iVar2 + 0x48) = 0;
        *(undefined4 *)(iVar2 + 0x90) = 0;
        return;
      }
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x20))(iVar1,1);
        (**(code **)(*(int *)(iVar2 + 0x48) + 0x18))(*(int *)(iVar2 + 0x48));
        *(undefined4 *)(iVar2 + 0x48) = 0;
      }
      iVar1 = *(int *)(iVar2 + 0x90);
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x20))(iVar1,2);
        (**(code **)(*(int *)(iVar2 + 0x90) + 0x18))(*(int *)(iVar2 + 0x90));
        *(undefined4 *)(iVar2 + 0x90) = 0;
      }
    }
  }
  return;
}

