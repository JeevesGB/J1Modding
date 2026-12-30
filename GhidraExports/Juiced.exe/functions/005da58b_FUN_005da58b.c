// FUN_005da58b at 005da58b

int FUN_005da58b(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == (int *)0x0) || (param_7 == 0)) {
    iVar1 = -0x7789f794;
  }
  else {
    uVar2 = param_4;
    if (param_4 == 0xffffffff) {
      uVar2 = 0;
    }
    iVar1 = FUN_005da4f4(param_1,&param_2,&param_3,uVar2,&param_5,param_6);
    if ((-1 < iVar1) &&
       (iVar1 = (**(code **)(*param_1 + 100))
                          (param_1,param_2,param_3,uVar2 & 0xffe07fff,param_5,param_6,param_7,0),
       -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

