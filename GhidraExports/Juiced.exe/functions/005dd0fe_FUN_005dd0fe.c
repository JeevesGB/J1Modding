// FUN_005dd0fe at 005dd0fe

int FUN_005dd0fe(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar1 = -0x7789f794;
  }
  else if (param_2 == (int *)0x0) {
    iVar1 = -0x7789f794;
  }
  else {
    iVar2 = FUN_004eea60(0x14);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00615130();
    }
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_00615025(param_1);
      if (iVar1 < 0) {
        FUN_005dd05c(1);
      }
      else {
        *param_2 = iVar2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

