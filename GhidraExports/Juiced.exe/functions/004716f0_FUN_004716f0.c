// FUN_004716f0 at 004716f0

undefined4 FUN_004716f0(void)

{
  uint uVar1;
  int in_EAX;
  
  if (DAT_0075df6c == 0) {
switchD_00471749_default:
    return 0;
  }
  uVar1 = *(uint *)(DAT_0075df6c + 0xf4);
  if ((uVar1 != 0) && (uVar1 < 5)) {
    FUN_004ea3f0(0);
    *(undefined4 *)(*(int *)(in_EAX + 0x40) + 0x48) = 1;
    if (*(int *)(SUB_0075dc74 + 0x3c) != 0) {
      FUN_00407fb0(*(undefined4 *)
                    (*(int *)(SUB_0075dc74 + 0xac) +
                    *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28) * 4));
    }
  }
  switch(uVar1) {
  case 1:
  case 4:
    break;
  case 2:
    break;
  case 3:
    break;
  default:
    goto switchD_00471749_default;
  }
  FUN_00429e20();
  FUN_005a7f40(0);
  return 1;
}

