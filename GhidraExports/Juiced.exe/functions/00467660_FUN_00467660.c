// FUN_00467660 at 00467660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00467660(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  *(undefined4 *)(in_EAX + 0x20) = 0;
  *(undefined4 *)(in_EAX + 0x2c) = 0;
  *(undefined4 *)(in_EAX + 0x28) = 0;
  *(undefined4 *)(in_EAX + 0x24) = 0;
  *(undefined4 *)(in_EAX + 0x50) = 0;
  *(undefined4 *)(in_EAX + 0x14) = 1;
  *(undefined4 *)(in_EAX + 0x18) = 1;
  _DAT_00766fb8 = 0xffffffff;
  _DAT_00766fc4 = 0;
  _DAT_00766fc0 = 0;
  DAT_00766fbc = 0xffffffff;
  _DAT_00766fc8 = 0;
  _DAT_00767040 = 0xffffffff;
  iVar1 = FUN_005a9910(&DAT_006ee37c);
  iVar2 = FUN_005a9910("backmenu");
  if (iVar1 != 0) {
    FUN_005aeb60();
    FUN_005aeea0(iVar1,&DAT_00760d30,0xbf800000,&DAT_006ee9a0,0,0xffffffff);
    if (iVar2 != 0) {
      FUN_005aeb60();
      FUN_005af0f0(iVar2,0,"ui_pan5_ora",0,0,0,0,0xffffffff);
    }
  }
  _DAT_00766fb8 = 0;
                    /* WARNING: Could not recover jumptable at 0x0046771d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(SUB_0075dc74 + 0x60) + 0x18))();
  return;
}

