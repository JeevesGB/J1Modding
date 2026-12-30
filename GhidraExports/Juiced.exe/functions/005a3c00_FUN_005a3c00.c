// FUN_005a3c00 at 005a3c00

void FUN_005a3c00(void)

{
  int in_EAX;
  int unaff_ESI;
  
  *(uint *)(unaff_ESI + 4) = in_EAX + 3U & 0xfffffffc;
  FUN_0059af90();
  thunk_FUN_005a3c17();
  return;
}

