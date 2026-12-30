// ___sbh_alloc_new_region at 00fa8636

/* WARNING: Removing unreachable block (ram,0x00fa8648) */
/* WARNING: Removing unreachable block (ram,0x00fa8667) */
/* WARNING: Removing unreachable block (ram,0x00fa866b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined1 * ___sbh_alloc_new_region(void)

{
  _DAT_9e0af175 = (undefined4 *)(*(code *)0x8518244c)(&PTR_LAB_010424bc,8,0x41c4);
  if (_DAT_9e0af175 != (undefined4 *)0x0) {
    _DAT_9e0af171 = FUN_00765600(0,0x100000,0x2000,4);
    if (_DAT_9e0af171 != 0) {
      _DAT_9e0af16d = 0xffffffff;
      _DAT_9e0af165 = 0;
      _DAT_9e0af169 = 0;
                    /* WARNING: Read-only address (ram,0x0041cba4) is written */
      uRam0041cba4 = 0x7424548c;
      *_DAT_9e0af175 = 0xffffffff;
      return &DAT_9e0af165;
    }
    (*(code *)0x8bffff34)(&PTR_LAB_010424bc,0,_DAT_9e0af175);
  }
                    /* WARNING: Read-only address (ram,0x0041cba4) is written */
  return (undefined1 *)0x0;
}

