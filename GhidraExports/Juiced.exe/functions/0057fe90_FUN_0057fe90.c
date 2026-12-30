// FUN_0057fe90 at 0057fe90

byte FUN_0057fe90(byte param_1)

{
  int in_EAX;
  byte bVar1;
  
  *(char *)(in_EAX + 0x101) =
       *(char *)(in_EAX + 0x101) + *(char *)((uint)*(byte *)(in_EAX + 0x100) + in_EAX);
  *(byte *)(in_EAX + 0x100) = *(byte *)(in_EAX + 0x100) + 1;
  bVar1 = *(byte *)((uint)*(byte *)(in_EAX + 0x104) + in_EAX);
  *(undefined1 *)((uint)*(byte *)(in_EAX + 0x104) + in_EAX) =
       *(undefined1 *)((uint)*(byte *)(in_EAX + 0x101) + in_EAX);
  *(undefined1 *)((uint)*(byte *)(in_EAX + 0x101) + in_EAX) =
       *(undefined1 *)((uint)*(byte *)(in_EAX + 0x103) + in_EAX);
  *(undefined1 *)((uint)*(byte *)(in_EAX + 0x103) + in_EAX) =
       *(undefined1 *)((uint)*(byte *)(in_EAX + 0x100) + in_EAX);
  *(byte *)((uint)*(byte *)(in_EAX + 0x100) + in_EAX) = bVar1;
  *(char *)(in_EAX + 0x102) = *(char *)(in_EAX + 0x102) + *(char *)((uint)bVar1 + in_EAX);
  bVar1 = *(byte *)((uint)*(byte *)(((uint)*(byte *)((uint)*(byte *)(in_EAX + 0x103) + in_EAX) +
                                     (uint)*(byte *)((uint)*(byte *)(in_EAX + 0x101) + in_EAX) +
                                     (uint)*(byte *)((uint)*(byte *)(in_EAX + 0x104) + in_EAX) &
                                    0xff) + in_EAX) + in_EAX) ^
          *(byte *)(((uint)*(byte *)((uint)*(byte *)(in_EAX + 0x102) + in_EAX) +
                     (uint)*(byte *)((uint)*(byte *)(in_EAX + 0x100) + in_EAX) & 0xff) + in_EAX) ^
          param_1;
  *(byte *)(in_EAX + 0x103) = bVar1;
  *(byte *)(in_EAX + 0x104) = param_1;
  return bVar1;
}

