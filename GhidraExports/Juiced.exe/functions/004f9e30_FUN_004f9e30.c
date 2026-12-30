// FUN_004f9e30 at 004f9e30

void FUN_004f9e30(undefined4 param_1,int *param_2)

{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EDI;
  int local_c;
  
  iVar1 = DAT_0075e02c;
  iVar4 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    local_c = 0x4f9e56;
    DAT_0075e02c = iVar4;
    __break();
  }
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_c = 0;
  DAT_0075e02c = iVar4;
  _Dst = (void *)FUN_004eea60(9,0,0,iVar1);
  local_c = (int)_Dst + 9;
  pvVar2 = _memmove(_Dst,"USERDATA",8);
  *(undefined1 *)((int)pvVar2 + 8) = 0;
  piVar3 = (int *)(**(code **)(*unaff_EDI + 0x10))(_Dst,(undefined1 *)((int)pvVar2 + 8));
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(&local_c,4);
    (**(code **)(*piVar3 + 8))(*param_2,(param_2[1] - *param_2 >> 1) * 2 + 2);
  }
  return;
}

