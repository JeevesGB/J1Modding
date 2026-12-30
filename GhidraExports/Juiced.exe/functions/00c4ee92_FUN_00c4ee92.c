// FUN_00c4ee92 at 00c4ee92

void FUN_00c4ee92(void)

{
  byte bVar1;
  uint in_EAX;
  int iVar2;
  
  iVar2 = 4;
  do {
    if ((char)in_EAX == '/') {
      in_EAX = CONCAT31((int3)(in_EAX >> 8),0x5c);
    }
    bVar1 = (byte)in_EAX;
    if ((0x60 < bVar1) && (bVar1 < 0x7b)) {
      in_EAX = CONCAT31((int3)(in_EAX >> 8),bVar1 - 0x20);
    }
    in_EAX = in_EAX >> 8 | in_EAX << 0x18;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

