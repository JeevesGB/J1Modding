// _CallCatchBlock2 at 00f84851

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    void * __cdecl _CallCatchBlock2(struct EHRegistrationNode *,struct _s_FuncInfo const *,void
   *,int,unsigned long)
   
   Library: Visual Studio 2003 Release */

void * __cdecl
_CallCatchBlock2(EHRegistrationNode *param_1,_s_FuncInfo *param_2,void *param_3,int param_4,
                ulong param_5)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  int local_1c [3];
  _s_FuncInfo *local_10;
  EHRegistrationNode *local_c;
  int local_8;
  
  local_1c[2] = _DAT_100141a4;
  local_10 = param_2;
  local_8 = param_4 + 1;
  local_1c[1] = 0x1000ac8c;
  local_c = param_1;
  local_1c[0] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)local_1c;
  pvVar1 = (void *)__CallSettingFrame_12(param_3,param_1,param_5);
  *unaff_FS_OFFSET = local_1c[0];
  return pvVar1;
}

