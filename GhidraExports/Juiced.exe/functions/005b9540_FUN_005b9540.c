// FUN_005b9540 at 005b9540

undefined4 __fastcall FUN_005b9540(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 unaff_retaddr;
  int **ppiVar2;
  int *local_4;
  
  ppiVar2 = &local_4;
  if ((DAT_0075e840 != 0) && (*(int *)(in_EAX + 0x1c) != 0)) {
    iVar1 = (**(code **)(**(int **)(in_EAX + 0x1c) + 0xc))(&local_4,param_2);
    if (iVar1 != 0) {
      (**(code **)((int)*ppiVar2 + 0xc))(local_4,unaff_retaddr);
      (**(code **)(*local_4 + 0x1c))();
      (**(code **)(iRam3f800000 + 0x34))();
      (**(code **)(iRam3f800000 + 100))();
      return 0;
    }
  }
  return 0;
}

