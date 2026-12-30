// FUN_0055a7f0 at 0055a7f0

uint FUN_0055a7f0(void)

{
  uint in_EAX;
  
  if (in_EAX < 0x11) {
    if (4 < in_EAX) {
      return (-(uint)(8 < in_EAX) & 8) + 8;
    }
    if (2 < in_EAX) {
      in_EAX = 4;
    }
    return in_EAX;
  }
  if (in_EAX < 0x41) {
    return (-(uint)(0x20 < in_EAX) & 0x20) + 0x20;
  }
  if (in_EAX < 0x81) {
    return 0x80;
  }
  if (0x100 < in_EAX) {
    return (-(uint)(0x200 < in_EAX) & 0x200) + 0x200;
  }
  return 0x100;
}

