// FUN_004ed262 at 004ed262

undefined4 FUN_004ed262(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  *(undefined4 *)(unaff_ESI + 0x44) = 0xbf800000;
  thunk_FUN_0105ee00();
  piVar1 = DAT_0075e260;
  if (DAT_0075e260 == (int *)0x0) {
    FUN_0059ad40("** StatsRetriever system is NULL!!!\n");
    return 0;
  }
  if ((param_4 < 0x6d) && ((&DAT_00710ac0)[param_4 * 0x25] == 3)) {
    iVar2 = thunk_FUN_01061040();
    param_4 = 0;
    iVar2 = (**(code **)(*piVar1 + 8))(iVar2 + 10,1,0xffffffff);
    if (iVar2 != 0) {
      (**(code **)(*piVar1 + 0x1c))(0xf,*unaff_EBP);
      (**(code **)(*piVar1 + 0xc))();
LAB_004ed325:
      *(int *)(unaff_ESI + 0x40) = param_4;
      uVar3 = (**(code **)(*piVar1 + 0x28))
                        (unaff_ESI + 0x4c,unaff_EBX,unaff_retaddr,param_1,param_2);
      return uVar3;
    }
    FUN_0059ad40("Stats are already being retrieved! Must wait - however we\'re going into a race!")
    ;
  }
  else {
    iVar2 = (**(code **)(*DAT_0075e260 + 8))(param_4 + 0x14,1,0xffffffff,0);
    if (iVar2 != 0) {
      (**(code **)(*piVar1 + 0x1c))(9,*unaff_EBP);
      (**(code **)(*piVar1 + 0xc))();
      goto LAB_004ed325;
    }
  }
  return 0;
}

