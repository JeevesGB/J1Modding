// FUN_0056d810 at 0056d810

undefined1 * FUN_0056d810(void)

{
  undefined4 *in_EAX;
  undefined1 *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (in_EAX == (undefined4 *)0x0) {
    in_EAX = DAT_007a32fc;
  }
  local_c = _malloc(0x80);
  *local_c = 0;
  local_4 = 0;
  local_8 = 0x80;
  FUN_0057e220(*in_EAX,&LAB_0056dd80,&local_c);
  return local_c;
}

