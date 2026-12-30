// FUN_00b88d40 at 00b88d40

undefined4 __thiscall
FUN_00b88d40(int *param_1,int param_2,int param_3,size_t param_4,void *param_5)

{
  int iVar1;
  void *_Dst;
  uint _Size;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  iVar2 = param_3 % iVar1;
  _Size = param_4 + (iVar1 - (int)(param_4 + iVar2) % iVar1) + iVar2;
  _Dst = operator_new(_Size);
  _memset(_Dst,0,_Size);
  (**(code **)(*param_1 + 0xc))(param_2 + (param_3 - iVar2),_Size,_Dst);
  _memcpy(param_5,(void *)((int)_Dst + iVar2),param_4);
  _memset(_Dst,0,_Size);
  return 0;
}

