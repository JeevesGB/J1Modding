// FUN_00b173b0 at 00b173b0

int FUN_00b173b0(int param_1,undefined1 param_2)

{
  undefined4 in_EAX;
  uint3 uVar2;
  int iVar1;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if (param_1 == 0) {
    iVar1 = (uint)uVar2 << 8;
  }
  else {
    iVar1 = FUN_00b173d0(param_1,CONCAT31(uVar2,param_2));
  }
  return iVar1;
}

