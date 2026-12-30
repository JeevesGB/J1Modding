// FUN_0064a428 at 0064a428

undefined4 __thiscall FUN_0064a428(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
    uVar1 = 0;
  }
  return uVar1;
}

