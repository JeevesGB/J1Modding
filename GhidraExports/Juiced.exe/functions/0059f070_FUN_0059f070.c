// FUN_0059f070 at 0059f070

void FUN_0059f070(int param_1)

{
  int in_EAX;
  int unaff_EDI;
  
  if (in_EAX != param_1) {
    do {
      if (unaff_EDI != in_EAX) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(unaff_EDI + 0x10);
      FUN_0059fa80(unaff_EDI + 0x14);
      in_EAX = in_EAX + 0x24;
    } while (in_EAX != param_1);
  }
  return;
}

