// FUN_004c3aa0 at 004c3aa0

undefined4 FUN_004c3aa0(void)

{
  undefined4 uVar1;
  int iStack00000004;
  
  uVar1 = FUN_005a9910(&DAT_006eec5c);
  FUN_005aeb60();
  iStack00000004 = 0;
  do {
    FUN_005af0f0(uVar1,(&PTR_s_ui_chooselogo_01_00717a20)[iStack00000004],
                 (&PTR_s_ui_chooselogo_01_00717a20)[iStack00000004],0,(float)iStack00000004,0,0,
                 0xffffffff);
    iStack00000004 = iStack00000004 + 1;
  } while (iStack00000004 < 0x13);
  return 1;
}

