// FUN_00b89580 at 00b89580

int __thiscall FUN_00b89580(int *param_1,int *param_2)

{
  int iVar1;
  int local_32c;
  undefined1 local_324;
  byte abStack_323 [3];
  int aiStack_320 [198];
  int local_8;
  
  local_8 = 99;
  if (param_2 == (int *)0x0) {
    iVar1 = 1;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x3c))(&local_324,&local_8);
    if (iVar1 == 0) {
      *param_2 = 0;
      for (local_32c = 0; local_32c < local_8; local_32c = local_32c + 1) {
        if ((((abStack_323[local_32c * 8] & 0xd) == 4) && (abStack_323[local_32c * 8 + 1] != 0xaa))
           && (2000 < (uint)(aiStack_320[local_32c * 2 + 2] - aiStack_320[local_32c * 2]))) {
          *param_2 = aiStack_320[local_32c * 2];
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

