// FUN_005da5f4 at 005da5f4

int FUN_005da5f4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,uint param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == (int *)0x0) || (param_9 == 0)) {
    iVar1 = -0x7789f794;
  }
  else {
    uVar2 = param_6;
    if (param_6 == 0xffffffff) {
      uVar2 = 0;
    }
    iVar1 = FUN_005da118(&param_2,&param_3,&param_4,&param_5,uVar2,&param_7,param_8,4);
    if ((-1 < iVar1) &&
       (iVar1 = (**(code **)(*param_1 + 0x60))
                          (param_1,param_2,param_3,param_4,param_5,uVar2 & 0xffe07fff,param_7,
                           param_8,param_9,0), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

