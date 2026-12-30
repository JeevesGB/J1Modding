// FUN_00c30100 at 00c30100

undefined4 __thiscall FUN_00c30100(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x804);
  if (local_8 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (*DAT_0104d57e)(param_2,0x40000000,0,0,2,0,0);
    if (iVar1 == -1) {
      uVar2 = 0;
    }
    else {
      (*DAT_0104d592)(iVar1,local_8 + 0xc,*(undefined4 *)(local_8 + 8),local_c,0);
      (*DAT_0104d586)(iVar1);
      uVar2 = 1;
    }
  }
  return uVar2;
}

