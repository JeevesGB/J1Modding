// ___sbh_alloc_new_region at 00c595b5

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00f1a664 == DAT_00f1a674) {
    iVar2 = (*DAT_0104d67e)(DAT_00f1a67c,0,DAT_00f1a668,(DAT_00f1a674 * 5 + 0x50) * 4);
    if (iVar2 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_00f1a674 = DAT_00f1a674 + 0x10;
    DAT_00f1a668 = iVar2;
  }
  puVar1 = (undefined4 *)(DAT_00f1a668 + DAT_00f1a664 * 0x14);
  iVar2 = (*DAT_0104d62a)(DAT_00f1a67c,8,0x41c4);
  puVar1[4] = iVar2;
  if (iVar2 != 0) {
    iVar2 = (*DAT_0104d52a)(0,0x100000,0x2000,4);
    puVar1[3] = iVar2;
    if (iVar2 != 0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00f1a664 = DAT_00f1a664 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    (*DAT_0104d62e)(DAT_00f1a67c,0,puVar1[4]);
  }
  return (undefined4 *)0x0;
}

