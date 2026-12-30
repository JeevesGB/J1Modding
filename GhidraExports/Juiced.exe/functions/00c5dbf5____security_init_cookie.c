// ___security_init_cookie at 00c5dbf5

/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2003 Release */

void __cdecl ___security_init_cookie(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if ((DAT_00fc0fb0 == 0) || (DAT_00fc0fb0 == 0xbb40e64e)) {
    (*DAT_0104d682)(&local_c);
    uVar1 = (*DAT_0104d5ea)();
    uVar2 = (*DAT_0104d5fa)();
    uVar3 = (*DAT_0104d5c6)();
    (*DAT_0104d5be)(&local_14);
    DAT_00fc0fb0 = local_8 ^ local_c ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (DAT_00fc0fb0 == 0) {
      DAT_00fc0fb0 = 0xbb40e64e;
    }
  }
  return;
}

