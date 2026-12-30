// ___security_init_cookie at 00f65614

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
  
  if ((DAT_00425774 == 0) || (DAT_00425774 == 0xbb40e64e)) {
    (*(code *)0xccfffe30)(&local_c);
    uVar1 = (*FUN_0041d08b)();
    uVar2 = (*(code *)0x9fc9a)();
    uVar3 = (*(code *)0x199d44e9)();
    (*(code *)0xe99d098b)(&local_14);
    DAT_00425774 = local_8 ^ local_c ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (DAT_00425774 == 0) {
      DAT_00425774 = 0xbb40e64e;
    }
  }
  return;
}

