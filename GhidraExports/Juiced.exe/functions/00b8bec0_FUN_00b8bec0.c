// FUN_00b8bec0 at 00b8bec0

bool __thiscall
FUN_00b8bec0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int local_24 [3];
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_24[0] = param_3 << 0xb;
  local_24[1] = 0;
  local_24[2] = param_4;
  local_18 = param_2;
  local_8 = FUN_00b8ad40(*(undefined4 *)(param_1 + 0x130));
  iVar1 = (*DAT_0104d6de)(local_8,0x2403e,local_24,0x10,param_5,param_6,&local_c,0);
  return iVar1 == 0;
}

