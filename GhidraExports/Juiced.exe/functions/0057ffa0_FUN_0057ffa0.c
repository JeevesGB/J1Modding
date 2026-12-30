// FUN_0057ffa0 at 0057ffa0

undefined4 FUN_0057ffa0(void)

{
  int iStack_4;
  
  if (DAT_0075c970 == 0) {
    DAT_0075c96c = (int *)(*(code *)PTR_FUN_0071bdf8)(&PTR_DAT_0071bde4);
    if (DAT_0075c96c != (int *)0x0) {
      (**(code **)(*DAT_0075c96c + 0x2c))(DAT_0075c96c,4,&stack0x00000004);
      FUN_00580950();
      (**(code **)(*DAT_0075c96c + 0x2c))(DAT_0075c96c,0x13,&iStack_4);
      DAT_0075c974 = (int)(iStack_4 / 0x32 + (iStack_4 / 0x32 >> 0x1f & 7U)) >> 3;
      DAT_0075c970 = 1;
      return 1;
    }
  }
  return 0;
}

