// FUN_005a9060 at 005a9060

undefined4 __thiscall FUN_005a9060(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_005a9fa0();
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_005a9910("MSG_MENU_BACK");
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x10) != 0)) {
    FUN_005af510(0);
  }
  iVar1 = *(int *)(param_2 + 0x88 + *(int *)(param_1 + 0x24) * 4);
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 1:
    if (iVar1 == 5) {
      if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
        **(undefined4 **)(param_1 + 0x20) = 1;
      }
      FUN_005a86c0("CLICK",0x3f800000);
      iVar1 = FUN_005cbe06(param_2,"msgbox_network");
      if (iVar1 == 0) {
        *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x40) = 1;
        return 1;
      }
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      return 1;
    }
    break;
  case 2:
    if (iVar1 == 5) {
      if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
        **(undefined4 **)(param_1 + 0x20) = 1;
      }
LAB_005a91e3:
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      return 1;
    }
    break;
  case 3:
  case 4:
    iVar2 = FUN_005cbe06(param_2,"msgbox_network");
    if (iVar2 == 0) {
      if (iVar1 == 5) {
        if (*(int *)(param_1 + 0x28) == 0) {
          **(undefined4 **)(param_1 + 0x18) = 1;
        }
        else {
          **(undefined4 **)(param_1 + 0x18) = 0;
        }
      }
      else {
        if (iVar1 != 0xc) {
          return 1;
        }
        if (*(int *)(param_1 + 0x28) == 0) {
          **(undefined4 **)(param_1 + 0x18) = 0;
        }
        else {
          **(undefined4 **)(param_1 + 0x18) = 1;
        }
      }
      FUN_005a86c0("CLICK",0x3f800000);
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x40) = 1;
      return 1;
    }
    if (iVar1 == 5) {
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar1 = FUN_005af7a0();
        iVar1 = FUN_005cbe06(iVar1 + 0x28,&PTR_DAT_006eeb7c);
        if (iVar1 == 0) {
          **(undefined4 **)(param_1 + 0x18) = 1;
        }
        else {
          **(undefined4 **)(param_1 + 0x18) = 0;
        }
      }
      goto LAB_005a91e3;
    }
    break;
  case 5:
    iVar1 = FUN_005a9910("PROGRESS_BAR");
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xf0) = **(undefined4 **)(param_1 + 0x1c);
    }
  }
  return 1;
}

