// FUN_0048ca80 at 0048ca80

undefined4 FUN_0048ca80(void)

{
  undefined4 *in_EAX;
  
  switch(*in_EAX) {
  case 0:
  case 6:
  case 7:
  case 8:
  case 0x13:
  case 0x1c:
  case 0x20:
  case 0x24:
    return 2;
  default:
    return 0;
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x14:
  case 0x15:
  case 0x17:
  case 0x19:
  case 0x1b:
  case 0x1f:
  case 0x22:
  case 0x23:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x31:
  case 0x32:
    return 1;
  }
}

