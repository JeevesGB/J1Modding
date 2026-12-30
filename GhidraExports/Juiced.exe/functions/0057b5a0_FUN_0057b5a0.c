// FUN_0057b5a0 at 0057b5a0

void FUN_0057b5a0(void)

{
  SOCKET unaff_ESI;
  int local_8;
  char local_4 [4];
  
  local_8 = 0x4000;
  setsockopt(unaff_ESI,0xffff,0x1002,(char *)&local_8,4);
  local_8 = 0x8000;
  setsockopt(unaff_ESI,0xffff,0x1002,(char *)&local_8,4);
  local_8 = 0x10000;
  setsockopt(unaff_ESI,0xffff,0x1002,(char *)&local_8,4);
  local_8 = 0x20000;
  setsockopt(unaff_ESI,0xffff,0x1002,(char *)&local_8,4);
  local_8 = 0x40000;
  setsockopt(unaff_ESI,0xffff,0x1002,(char *)&local_8,4);
  local_8 = 0x4000;
  setsockopt(unaff_ESI,0xffff,0x1001,(char *)&local_8,4);
  local_8 = 0x8000;
  setsockopt(unaff_ESI,0xffff,0x1001,(char *)&local_8,4);
  local_8 = 0x10000;
  setsockopt(unaff_ESI,0xffff,0x1001,(char *)&local_8,4);
  local_8 = 4;
  getsockopt(unaff_ESI,0xffff,0x1002,local_4,&local_8);
  local_8 = 4;
  getsockopt(unaff_ESI,0xffff,0x1001,local_4,&local_8);
  return;
}

