// thunk_FUN_0105b600 at 004474c0

void thunk_FUN_0105b600(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  
  if (in_EAX == 0) {
    iVar1 = *(int *)(DAT_01056cd0 + -0xc70d616);
    if (*(int *)(iVar1 + 0x34) == 0) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x34);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
        *(undefined4 *)(iVar2 + 0x24) = 0;
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 *)(iVar1 + 0x58) = 0;
      }
    }
    iVar1 = DAT_00766d38;
    if (DAT_00766d38 != 0) {
      if (*(int *)(DAT_00766d38 + 0x34) == 0) {
        *(undefined4 *)(DAT_00766d38 + 0x58) = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00766d38 + 0x34);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
          *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar2 + 0x14);
          *(undefined4 *)(iVar2 + 0x24) = 0;
          *(undefined4 *)(iVar2 + 0x2c) = 0;
          *(undefined4 *)(iVar2 + 8) = 0;
          *(undefined4 *)(iVar1 + 0x58) = 0;
          return;
        }
      }
    }
  }
  else {
    iVar1 = *(int *)(DAT_00766d30 + 0x34);
    if (iVar1 == 0) {
      *(int *)(DAT_00766d30 + 0x58) = in_EAX;
    }
    else if (*(int *)(iVar1 + 8) == 0) {
      *(undefined4 *)(iVar1 + 8) = 1;
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
    if (DAT_00766d38 != 0) {
      iVar1 = *(int *)(DAT_00766d38 + 0x34);
      if (iVar1 == 0) {
        *(int *)(DAT_00766d38 + 0x58) = in_EAX;
        return;
      }
      if (*(int *)(iVar1 + 8) == 0) {
        *(undefined4 *)(iVar1 + 8) = 1;
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        return;
      }
    }
  }
  return;
}

