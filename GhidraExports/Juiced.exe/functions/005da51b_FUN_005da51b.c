// FUN_005da51b at 005da51b

int FUN_005da51b(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == (int *)0x0) || (param_8 == 0)) {
    iVar1 = -0x7789f794;
  }
  else {
    uVar2 = param_5;
    if (param_5 == 0xffffffff) {
      uVar2 = 0;
    }
    iVar1 = FUN_005da4cd(param_1,&param_2,&param_3,&param_4,uVar2,&param_6,param_7);
    if ((-1 < iVar1) &&
       (iVar1 = (**(code **)(*param_1 + 0x5c))
                          (param_1,param_2,param_3,param_4,uVar2 & 0xffe07fff,param_6,param_7,
                           param_8,0), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

