// FUN_00d9bd60 at 00d9bd60

exception * __thiscall FUN_00d9bd60(exception *param_1,exception *param_2)

{
  int iVar1;
  exception *peVar2;
  exception *peVar3;
  
  exception::exception(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_01045074;
  peVar2 = param_2 + 0xc;
  peVar3 = param_1 + 0xc;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)peVar3 = *(undefined4 *)peVar2;
    peVar2 = peVar2 + 4;
    peVar3 = peVar3 + 4;
  }
  return param_1;
}

