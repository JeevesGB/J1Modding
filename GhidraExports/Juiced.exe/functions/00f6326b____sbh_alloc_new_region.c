// ___sbh_alloc_new_region at 00f6326b

/* WARNING: Removing unreachable block (ram,0x00f6327d) */
/* WARNING: Removing unreachable block (ram,0x00f6329c) */
/* WARNING: Removing unreachable block (ram,0x00f632a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined1 * ___sbh_alloc_new_region(void)

{
  _DAT_f817f589 = (undefined4 *)(*(code *)0xcbe9da8f)(0xd8dd445b,8,0x41c4);
  if (_DAT_f817f589 != (undefined4 *)0x0) {
    _DAT_f817f585 = (*(code *)0xc7000133)(0,0x100000,0x2000,4);
    if (_DAT_f817f585 != 0) {
      _DAT_f817f581 = 0xffffffff;
      _DAT_f817f579 = 0;
      _DAT_f817f57d = 0;
                    /* WARNING: Read-only address (ram,0x00427c24) is written */
      uRam00427c24 = 0xd9345bda;
      *_DAT_f817f589 = 0xffffffff;
      return &DAT_f817f579;
    }
    (*_thunk_FUN_0105f220)(0xd8dd445b,0,_DAT_f817f589);
  }
                    /* WARNING: Read-only address (ram,0x00427c24) is written */
  return (undefined1 *)0x0;
}

