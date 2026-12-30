// FUN_00614ca4 at 00614ca4

int FUN_00614ca4(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = -0x7789f794;
  }
  else {
    iVar1 = FUN_004eea60(0x10);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00614c8c();
    }
    if (piVar2 == (int *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 0x18))(param_1);
      if (iVar1 < 0) {
        (**(code **)(*piVar2 + 0x14))(1);
      }
      else {
        *param_2 = piVar2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}

