// FUN_004294d0 at 004294d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004294d0(int param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;
  
  piVar1 = DAT_0075e02c;
  piVar3 = DAT_007181d4;
  bVar8 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = (int *)((int)DAT_0075e02c + 1);
  *(undefined4 *)(param_1 + 0xd10) = 1;
  if (bVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  pcVar2 = PTR_s_replay_hdr_00714944;
  if (piVar1 == piVar3) {
                    /* WARNING: Subroutine does not return */
    __break(0,0);
  }
  do {
    pcVar5 = pcVar2;
    pcVar2 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  FUN_0040af20(PTR_s_replay_hdr_00714944,pcVar5);
  piVar3 = (int *)(**(code **)(*param_2 + 8))();
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)(param_1 + 0x7bc,100);
    uVar4 = (**(code **)(*piVar3 + 0x20))();
    FUN_00426a30(param_1,piVar3);
    (**(code **)(*piVar3 + 0x20))();
    (**(code **)(*piVar3 + 0x10))(uVar4);
    if (*(int **)(param_1 + 0x82c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x82c) + 0x10))(0);
      FUN_004fb350(*(undefined4 *)(param_1 + 0x82c));
    }
    piVar3 = DAT_0075e02c;
    piVar7 = (int *)((int)DAT_0075e02c + 1);
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = piVar7;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    pcVar2 = PTR_s_replay_dat_00714940;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = piVar7;
                    /* WARNING: Subroutine does not return */
      __break(0,0,piVar3);
    }
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    DAT_0075e02c = piVar7;
    FUN_0040af20(PTR_s_replay_dat_00714940,pcVar5);
    puVar6 = (undefined4 *)(**(code **)(*piVar1 + 8))();
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)*puVar6)(*(undefined4 *)(param_1 + 0xd0c),*(undefined4 *)(param_1 + 0x7c8));
      thunk_FUN_0105ca90();
      *(undefined4 *)(param_1 + 0xd10) = 1;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7bc);
      FUN_00426fb0();
      _DAT_0075dcf4 = 0x756e656d;
      DAT_0075dcf8 = 0;
      return 1;
    }
  }
  return 0;
}

