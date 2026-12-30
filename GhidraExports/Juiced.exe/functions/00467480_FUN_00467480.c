// FUN_00467480 at 00467480

/* WARNING: Removing unreachable block (ram,0x0046759c) */
/* WARNING: Removing unreachable block (ram,0x004675cc) */
/* WARNING: Removing unreachable block (ram,0x004675d1) */
/* WARNING: Removing unreachable block (ram,0x00467616) */

void FUN_00467480(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int local_20;
  
  iVar1 = FUN_005a9910(&DAT_006ee37c);
  iVar2 = FUN_005a9910("backmenu");
  FUN_004094b0();
  if (iVar1 != 0) {
    FUN_005aeb60();
    if (iVar2 != 0) {
      FUN_005aeb60();
    }
    FUN_005aeea0(iVar1,&DAT_00760d30,0xbf800000,&DAT_006ee9a0,0,0xffffffff);
    if (iVar2 != 0) {
      FUN_005af0f0(iVar2,0,"ui_pan5_ora",0,0,0,0,0xffffffff);
    }
    if (*param_3 != param_3[1]) {
      FUN_00409510();
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_005af510(0);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (local_20 != 0) {
    FUN_0059ade0();
  }
  return;
}

