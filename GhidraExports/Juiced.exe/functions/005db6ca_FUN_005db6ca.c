// FUN_005db6ca at 005db6ca

int FUN_005db6ca(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_34 [48];
  
  FUN_005ead38();
  if ((param_1 == 0) || (param_4 == 0)) {
    iVar3 = -0x7789f794;
  }
  else {
    uVar1 = 1;
    if (param_1 == param_4) {
      uVar1 = 0x10001;
    }
    iVar2 = FUN_005eb25b(&local_5c,param_4,param_5,param_6,0,uVar1);
    if (-1 < iVar2) {
      iVar2 = FUN_005d9f4f(param_1,param_2,param_3,local_5c,local_58,local_54,local_50,param_5,
                           local_34,param_7,param_8);
      iVar3 = 0;
      if (-1 < iVar2) goto LAB_005db743;
    }
    iVar3 = iVar2;
  }
LAB_005db743:
  thunk_FUN_005ead3e();
  return iVar3;
}

