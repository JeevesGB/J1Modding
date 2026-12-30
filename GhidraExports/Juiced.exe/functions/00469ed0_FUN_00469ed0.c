// FUN_00469ed0 at 00469ed0

undefined4 __thiscall FUN_00469ed0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005a9910("MOVIE");
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_005a9910(&DAT_006efad8);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  FUN_005af510(0);
  FUN_005a9aa0(param_2,"COVER",0);
  (**(code **)(*(int *)*SUB_0075dc74 + 8))();
  FUN_005aa180(1);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x114) = *(undefined4 *)(SUB_0075dc74[0x19] + 0x58);
  FUN_005a9950(param_2,"COVER",1);
  return 1;
}

