// FUN_0049bb85 at 0049bb85

void FUN_0049bb85(void)

{
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x118) = 1;
  *(undefined4 *)(unaff_ESI + 0xa8) = in_EAX;
  FUN_00556860();
  FUN_0049fd00(unaff_ESI);
  *(undefined4 *)(unaff_ESI + 0x104) = *(undefined4 *)(unaff_ESI + 0x110);
  switch(*(undefined4 *)(unaff_ESI + 0x110)) {
  case 1:
    *(float *)(unaff_ESI + 0x138) = *(float *)(unaff_ESI + 0x138) + 6.0;
    return;
  case 2:
    *(float *)(unaff_ESI + 0x138) = *(float *)(unaff_ESI + 0x138) + 4.0;
    return;
  case 3:
    *(float *)(unaff_ESI + 0x138) = *(float *)(unaff_ESI + 0x138) + 2.0;
  }
  return;
}

