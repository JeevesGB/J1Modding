// FUN_005685b0 at 005685b0

void FUN_005685b0(void)

{
  int unaff_ESI;
  
  switch(*(int *)(unaff_ESI + 0xb8) / 100) {
  case 4:
    switch(*(int *)(unaff_ESI + 0xb8)) {
    case 0x191:
      *(undefined4 *)(unaff_ESI + 0x34) = 9;
      return;
    default:
      *(undefined4 *)(unaff_ESI + 0x34) = 8;
      return;
    case 0x193:
      *(undefined4 *)(unaff_ESI + 0x34) = 10;
      return;
    case 0x194:
    case 0x19a:
      *(undefined4 *)(unaff_ESI + 0x34) = 0xb;
      return;
    }
  case 5:
    *(undefined4 *)(unaff_ESI + 0x34) = 0xc;
  }
  return;
}

