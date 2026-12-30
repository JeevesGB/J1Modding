// FUN_005965a0 at 005965a0

int FUN_005965a0(void)

{
  int iVar1;
  int unaff_ESI;
  
  iVar1 = (**(code **)(*DAT_0075e728 + 0x10))(DAT_0075e728,4,&LAB_00596790,0,1);
  if (iVar1 < 0) {
    FUN_00596b10("ERROR: could not enumerate devices\n");
    return iVar1;
  }
  *(undefined1 *)(unaff_ESI + 0x2220) = DAT_0075c994;
  *(undefined1 *)(unaff_ESI + 0x2222) = DAT_0075c984;
  *(undefined1 *)(unaff_ESI + 0x2224) = DAT_0075c988;
  *(undefined1 *)(unaff_ESI + 0x2221) = DAT_0075c995;
  *(undefined1 *)(unaff_ESI + 0x2223) = DAT_0075c985;
  *(undefined1 *)(unaff_ESI + 0x2225) = DAT_0075c989;
  if (DAT_0075c98c != (int *)0x0) {
    *(int **)(unaff_ESI + 0x2228) = DAT_0075c98c;
    iVar1 = (**(code **)(*DAT_0075c98c + 0x10))(DAT_0075c98c,&LAB_005967b0,&DAT_0075c97c,3);
    if (iVar1 < 0) {
      FUN_00596b10("ERROR: failed to enumerate force feedback axes for device 0\n");
      return iVar1;
    }
    *(undefined4 *)(unaff_ESI + 0x2230) = DAT_0075c97c;
    if (DAT_0075c990 != (int *)0x0) {
      *(int **)(unaff_ESI + 0x222c) = DAT_0075c990;
      iVar1 = (**(code **)(*DAT_0075c990 + 0x10))(DAT_0075c990,&LAB_005967b0,&DAT_0075c980,3);
      if (iVar1 < 0) {
        FUN_00596b10("ERROR: failed to enumerate force feedback axes for device 1\n");
        return iVar1;
      }
      *(undefined4 *)(unaff_ESI + 0x2234) = DAT_0075c980;
    }
  }
  return 0;
}

