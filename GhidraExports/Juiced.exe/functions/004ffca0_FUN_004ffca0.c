// FUN_004ffca0 at 004ffca0

void FUN_004ffca0(void)

{
  int in_EAX;
  int unaff_EBX;
  
  for (; in_EAX != unaff_EBX; in_EAX = in_EAX + 0x40) {
    FUN_004fa0c0();
    FUN_004fff80();
  }
  return;
}

