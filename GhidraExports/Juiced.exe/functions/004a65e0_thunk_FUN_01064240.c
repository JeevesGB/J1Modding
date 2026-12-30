// thunk_FUN_01064240 at 004a65e0

void __fastcall thunk_FUN_01064240(int *param_1,int *param_2)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  
  *param_2 = 0;
  *param_1 = 0;
  piVar1 = (int *)(in_EAX + 0x18);
  iVar2 = 6;
  do {
    if ((char)piVar1[-2] != '\0') {
      if (*param_1 < *piVar1) {
        *param_2 = (int)*(char *)((int)piVar1 + -1);
        *param_1 = *piVar1;
      }
      if ((*piVar1 == *param_1) && (*param_2 < (int)*(char *)((int)piVar1 + -1))) {
        *param_2 = (int)*(char *)((int)piVar1 + -1);
        *param_1 = *piVar1;
      }
    }
    if ((char)piVar1[0x1f] != '\0') {
      if (*param_1 < piVar1[0x21]) {
        *param_2 = (int)*(char *)((int)piVar1 + 0x83);
        *param_1 = piVar1[0x21];
      }
      if ((piVar1[0x21] == *param_1) && (*param_2 < (int)*(char *)((int)piVar1 + 0x83))) {
        *param_2 = (int)*(char *)((int)piVar1 + 0x83);
        *param_1 = piVar1[0x21];
      }
    }
    if ((char)piVar1[0x40] != '\0') {
      if (*param_1 < piVar1[0x42]) {
        *param_2 = (int)*(char *)((int)piVar1 + 0x107);
        *param_1 = piVar1[0x42];
      }
      if ((piVar1[0x42] == *param_1) && (*param_2 < (int)*(char *)((int)piVar1 + 0x107))) {
        *param_2 = (int)*(char *)((int)piVar1 + 0x107);
        *param_1 = piVar1[0x42];
      }
    }
    if ((char)piVar1[0x61] != '\0') {
      if (*param_1 < piVar1[99]) {
        *param_2 = (int)*(char *)((int)piVar1 + 0x18b);
        *param_1 = piVar1[99];
      }
      if ((piVar1[99] == *param_1) && (*param_2 < (int)*(char *)((int)piVar1 + 0x18b))) {
        *param_2 = (int)*(char *)((int)piVar1 + 0x18b);
        *param_1 = piVar1[99];
      }
    }
    if ((char)piVar1[0x82] != '\0') {
      if (*param_1 < piVar1[0x84]) {
        *param_2 = (int)*(char *)((int)piVar1 + 0x20f);
        *param_1 = piVar1[0x84];
      }
      if ((piVar1[0x84] == *param_1) && (*param_2 < (int)*(char *)((int)piVar1 + 0x20f))) {
        *param_2 = (int)*(char *)((int)piVar1 + 0x20f);
        *param_1 = piVar1[0x84];
      }
    }
    piVar1 = piVar1 + 0xa5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

