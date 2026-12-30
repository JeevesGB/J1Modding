// FUN_00b19c70 at 00b19c70

undefined4 FUN_00b19c70(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_8c [78];
  uint local_3e;
  
  cVar1 = FUN_00b194d0(local_8c);
  if (cVar1 == '\0') {
    uVar2 = 6;
  }
  else if ((local_3e & 0x20) == 0) {
    FUN_00c2fde0();
    uVar2 = 5;
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}

