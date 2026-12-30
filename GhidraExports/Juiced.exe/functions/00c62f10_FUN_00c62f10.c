// FUN_00c62f10 at 00c62f10

bool FUN_00c62f10(void)

{
  undefined1 local_6c [88];
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_00c61d10(local_6c,*(undefined4 *)(DAT_00f18ad0 + 4));
  FUN_00c61d50(local_6c,DAT_00f18acc,2);
  FUN_00c61d50(local_6c,DAT_00f18ac0 + DAT_00f18ac4,(DAT_00f18ac8 - DAT_00f18ac4) + -4);
  FUN_00c61e80(&local_14,local_6c);
  *(uint *)(DAT_00f18ad0 + 4) = *(uint *)(DAT_00f18ad0 + 4) ^ local_8;
  *(uint *)(DAT_00f18ad0 + 4) = *(uint *)(DAT_00f18ad0 + 4) ^ local_c;
  *(uint *)(DAT_00f18ad0 + 4) = *(uint *)(DAT_00f18ad0 + 4) ^ local_10;
  return *(int *)(DAT_00f18ad0 + 4) == local_14;
}

