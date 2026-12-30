// FUN_0040b280 at 0040b280

undefined4 __thiscall
FUN_0040b280(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 *puVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = &local_8;
  local_8 = 0xffffffff;
  local_4 = 0xffffffff;
  if ((param_1[2] != 0) && (param_1[3] == 0)) {
    (**(code **)(*(int *)param_1[2] + 0x74))(param_2,&local_8);
    if (unaff_ESI != -1) {
      uVar1 = (**(code **)(*param_1 + 4))
                        (puVar2,unaff_ESI,unaff_retaddr,param_3,param_4,param_5,0xf);
      return uVar1;
    }
  }
  return 0;
}

