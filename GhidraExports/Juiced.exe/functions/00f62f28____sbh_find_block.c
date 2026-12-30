// ___sbh_find_block at 00f62f28

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 2003 Release */

undefined1 * ___sbh_find_block(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_0000c885;
  while( true ) {
    if (&DAT_f817f579 <= puVar1) {
      return (undefined1 *)0x0;
    }
    if ((uint)(param_1 - *(int *)(puVar1 + 0xc)) < 0x100000) break;
    puVar1 = puVar1 + 0x14;
  }
  return puVar1;
}

