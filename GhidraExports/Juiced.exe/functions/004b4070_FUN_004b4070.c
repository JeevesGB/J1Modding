// FUN_004b4070 at 004b4070

void __fastcall FUN_004b4070(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_EAX;
  undefined1 uVar2;
  undefined4 local_4;
  
  if ((*(char *)(param_1 + 3) == '\0') && (*(char *)(param_1 + 5) == '\0')) {
    if (*(int *)(param_1 + 0x70) != 0) {
switchD_004b40d7_caseD_1:
      uVar2 = 0xff;
      goto LAB_004b417b;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      if (((*(int *)(param_1 + 0x60) == 0) || (*(char *)(param_1 + 0xc) == '\0')) &&
         ((*(int *)(param_1 + 100) == 0 || (*(char *)(param_1 + 0xc) == '\0')))) {
        switch(*(undefined1 *)(param_1 + 0xc)) {
        case 0:
          uVar1 = *(undefined4 *)(param_2 + *(int *)(param_2 + 0x50) * 4);
          *(undefined4 *)(in_EAX + 0x11c) = uVar1;
          *(undefined4 *)(in_EAX + 0x150) = uVar1;
          return;
        case 1:
        case 3:
        case 8:
          break;
        case 2:
          *(undefined4 *)(in_EAX + 0x11c) = 0xffeda725;
          *(undefined4 *)(in_EAX + 0x150) = 0xffeda725;
          return;
        case 4:
          local_4._2_2_ = 0xffca;
          uVar2 = 0x2a;
          goto LAB_004b417f;
        case 5:
          uVar2 = 0xd9;
          goto LAB_004b417b;
        case 6:
          *(undefined4 *)(in_EAX + 0x11c) = 0xfff11f2a;
          *(undefined4 *)(in_EAX + 0x150) = 0xfff11f2a;
          return;
        case 7:
          *(undefined4 *)(in_EAX + 0x11c) = 0xffdfc070;
          *(undefined4 *)(in_EAX + 0x150) = 0xffdfc070;
          return;
        default:
          goto switchD_004b40d7_default;
        }
      }
      goto switchD_004b40d7_caseD_1;
    }
    local_4._2_2_ = 0xffff;
    uVar2 = 0x32;
  }
  else {
    uVar2 = 0xd4;
LAB_004b417b:
    local_4._2_2_ = CONCAT11(0xff,uVar2);
  }
LAB_004b417f:
  local_4._0_2_ = CONCAT11(uVar2,uVar2);
  *(undefined4 *)(in_EAX + 0x11c) = local_4;
  *(undefined4 *)(in_EAX + 0x150) = local_4;
switchD_004b40d7_default:
  return;
}

