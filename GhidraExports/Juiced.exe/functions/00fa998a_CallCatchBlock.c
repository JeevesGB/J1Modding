// CallCatchBlock at 00fa998a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Library: Visual Studio 2003 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  void *in_ECX;
  FrameInfo local_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  FrameInfo *local_40;
  undefined4 local_3c;
  void *local_24;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0x417da8;
  uStack_c = 0xfa9996;
  local_4c = 0;
  local_3c = *(undefined4 *)(param_2 + -4);
  local_40 = _CreateFrameInfo(local_54,*(void **)(param_1 + 0x18));
  local_44 = &DAT_54890450;
  local_48 = 0x508b3824;
                    /* WARNING: Read-only address (ram,0x0041c7bc) is written */
  pERam0041c7bc = param_1;
                    /* WARNING: Read-only address (ram,0x0041c7c0) is written */
  p_Ram0041c7c0 = param_3;
  local_8 = 1;
  local_24 = _CallCatchBlock2(param_2,param_4,in_ECX,(int)param_5,param_6);
  local_8 = 0xffffffff;
  FUN_00fa9ace();
  return local_24;
}

