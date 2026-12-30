// FUN_00f8272c at 00f8272c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f8272c(void)

{
  undefined1 local_6c [88];
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  FUN_00f8297c(local_6c,*(undefined4 *)(_DAT_100148e8 + 4));
  FUN_00f829bc(local_6c,_DAT_100148e4,2);
  FUN_00f829bc(local_6c,_DAT_100148d8 + _DAT_100148dc,(_DAT_100148e0 - _DAT_100148dc) + -4);
  FUN_00f82aec(&local_14,local_6c);
  *(uint *)(_DAT_100148e8 + 4) = *(uint *)(_DAT_100148e8 + 4) ^ local_8;
  *(uint *)(_DAT_100148e8 + 4) = *(uint *)(_DAT_100148e8 + 4) ^ local_c;
  *(uint *)(_DAT_100148e8 + 4) = *(uint *)(_DAT_100148e8 + 4) ^ local_10;
  return *(int *)(_DAT_100148e8 + 4) == local_14;
}

