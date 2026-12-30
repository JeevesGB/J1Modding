// ___security_init_cookie at 00f8870b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  
  if ((_DAT_100141a4 == 0) || (_DAT_100141a4 == 0xbb40e64e)) {
    (*_DAT_100110d8)(&local_c);
    uVar1 = (*_DAT_100110dc)();
    uVar2 = (*_DAT_100110e4)();
    uVar3 = (*_DAT_100110e8)();
    (*_DAT_100110ec)(&local_14);
    _DAT_100141a4 = local_8 ^ local_c ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (_DAT_100141a4 == 0) {
      _DAT_100141a4 = 0xbb40e64e;
    }
  }
  return;
}

