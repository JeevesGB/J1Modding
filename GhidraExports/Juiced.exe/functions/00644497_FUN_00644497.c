// FUN_00644497 at 00644497

undefined4 FUN_00644497(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (uVar1 = 0x800, (*(uint *)(param_2 + 8) & 0x800) == 0))
     || (param_3 == (uint *)0x0)) {
    uVar1 = 0;
  }
  else {
    *param_3 = (uint)*(byte *)(param_2 + 0x2c);
  }
  return uVar1;
}

