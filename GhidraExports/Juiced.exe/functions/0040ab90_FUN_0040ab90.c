// FUN_0040ab90 at 0040ab90

void FUN_0040ab90(void)

{
  int *in_EAX;
  
  *in_EAX = DAT_0075e02c;
  DAT_0075e02c = DAT_0075e02c + 1;
  if (*in_EAX == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  return;
}

