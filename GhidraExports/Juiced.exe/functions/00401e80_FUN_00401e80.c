// FUN_00401e80 at 00401e80

void FUN_00401e80(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = SUB_0075dc74;
  *(undefined4 *)(*(int *)(SUB_0075dc74 + 4) + 0x18) = 0;
  switch(*(undefined4 *)(*(int *)(iVar1 + 0x6c) + 4)) {
  default:
    iVar1 = *(int *)(*(int *)(iVar1 + 100) + 0x8c);
    break;
  case 6:
    if (*(int *)(*(int *)(iVar1 + 0x6c) + 8) != 0) {
      *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x34) + 0x10) + 0x1c) + 0x38) = 0x41000000;
      *(undefined4 *)(in_EAX + 0x18) = 10;
      goto LAB_00401ee5;
    }
  case 0:
  case 1:
  case 2:
  case 5:
  case 7:
  case 8:
  case 9:
    iVar1 = (DAT_0075df6c != 0) + 9;
  }
  *(int *)(in_EAX + 0x18) = iVar1;
LAB_00401ee5:
  *(undefined4 *)(in_EAX + 0xa4) = 1;
  *(undefined4 *)(in_EAX + 0xb8) = 0x3f800000;
  return;
}

