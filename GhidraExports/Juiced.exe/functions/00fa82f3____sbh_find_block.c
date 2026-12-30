// ___sbh_find_block at 00fa82f3

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 2003 Release */

undefined1 * ___sbh_find_block(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_8b345689;
  while( true ) {
    if (&DAT_9e0af165 <= puVar1) {
      return (undefined1 *)0x0;
    }
    if ((uint)(param_1 - *(int *)(puVar1 + 0xc)) < 0x100000) break;
    puVar1 = puVar1 + 0x14;
  }
  return puVar1;
}

