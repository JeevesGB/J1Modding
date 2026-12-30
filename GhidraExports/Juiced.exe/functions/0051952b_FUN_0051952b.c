// FUN_0051952b at 0051952b

void FUN_0051952b(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5
                 )

{
  int iVar1;
  int *piVar2;
  undefined4 *in_EAX;
  int *piVar3;
  int *unaff_EBX;
  int *unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  piVar3 = (int *)(**(code **)(*(int *)*in_EAX + 4))(0x38,8);
  if (piVar3 != unaff_EDI) {
    if ((int *)(uint)!in_ZF != unaff_EDI) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (piVar3 == unaff_EDI) {
      piVar3 = (int *)0x0;
    }
    else {
      iVar1 = unaff_EBX[7];
      *piVar3 = unaff_EBX[6];
      piVar3[1] = (int)&PTR_PTR_00721ea4;
      piVar3[2] = (int)unaff_EDI;
      piVar3[7] = (int)unaff_EDI;
      piVar3[8] = (int)unaff_EDI;
      piVar3[9] = (int)unaff_EDI;
      piVar3[10] = (int)unaff_EDI;
      piVar3[0xc] = 0x1000;
      piVar3[0xd] = (int)unaff_EDI;
      FUN_0051b120(piVar3,param_5,&PTR_PTR_00721ea4,iVar1);
    }
    piVar2 = (int *)unaff_EBX[1];
    param_5 = piVar3;
    if (piVar2 == (int *)unaff_EBX[3]) {
      FUN_00596120(piVar2,&param_5,1,1);
    }
    else {
      if (piVar2 != unaff_EDI) {
        *piVar2 = (int)piVar3;
      }
      unaff_EBX[1] = unaff_EBX[1] + 4;
    }
    if (param_2 != unaff_EDI) {
      FUN_00401420();
    }
    unaff_EBX[4] = unaff_EBX[1] - *unaff_EBX >> 2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

