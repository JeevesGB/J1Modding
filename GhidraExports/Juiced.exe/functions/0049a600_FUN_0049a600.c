// FUN_0049a600 at 0049a600

int FUN_0049a600(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *in_EAX;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  bool bVar6;
  undefined1 unaff_retaddr;
  
  uVar2 = param_3;
  puVar3 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar4 = (**(code **)(*(int *)*puVar3 + 4))(0x2c,8);
  if (iVar4 != 0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = thunk_FUN_01069f30(unaff_EBX,uVar2);
    }
    *(short *)(iVar4 + 0x24) = (short)(in_EAX[1] - *in_EAX >> 2);
    *(undefined1 *)(iVar4 + 0x2a) = unaff_retaddr;
    piVar1 = (int *)in_EAX[1];
    param_1 = iVar4;
    if (piVar1 == (int *)in_EAX[3]) {
      FUN_00596120(piVar1,&param_1,1,1);
    }
    else {
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar4;
      }
      in_EAX[1] = in_EAX[1] + 4;
    }
    if (((in_EAX[1] - *in_EAX & 0xfffffffcU) == 4) &&
       (iVar5 = FUN_005cbe06(uVar2,&DAT_006f3088), iVar5 != 0)) {
      in_EAX[5] = param_2;
    }
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

