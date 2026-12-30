// thunk_FUN_0106a8f0 at 004b3fa0

void __fastcall thunk_FUN_0106a8f0(int param_1,int param_2)

{
  undefined4 uVar1;
  int in_EAX;
  
  if ((*(char *)(param_1 + 3) != '\0') || (*(char *)(param_1 + 5) != '\0')) {
    *(undefined4 *)(in_EAX + 0x11c) = 0xffd4d4d4;
    *(undefined4 *)(in_EAX + 0x150) = 0xffd4d4d4;
    return;
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    if (*(char *)(param_1 + 4) != '\0') {
      *(undefined4 *)(in_EAX + 0x11c) = 0xffff3232;
      *(undefined4 *)(in_EAX + 0x150) = 0xffff3232;
      return;
    }
    if (((*(int *)(param_1 + 0x60) == 0) || (*(char *)(param_1 + 0xc) == '\0')) &&
       ((*(int *)(param_1 + 100) == 0 || (*(char *)(param_1 + 0xc) == '\0')))) {
      if (*(char *)(param_1 + 0xc) == '\0') {
        uVar1 = *(undefined4 *)(param_2 + *(int *)(param_2 + 0x50) * 4);
        *(undefined4 *)(in_EAX + 0x11c) = uVar1;
        *(undefined4 *)(in_EAX + 0x150) = uVar1;
        return;
      }
      uVar1 = *(undefined4 *)(param_2 + 0x54 + *(char *)(param_1 + 0xc) * 0x24);
      *(undefined4 *)(in_EAX + 0x11c) = uVar1;
      *(undefined4 *)(in_EAX + 0x150) = uVar1;
      return;
    }
  }
  *(undefined4 *)(in_EAX + 0x11c) = 0xffffffff;
  *(undefined4 *)(in_EAX + 0x150) = 0xffffffff;
  return;
}

