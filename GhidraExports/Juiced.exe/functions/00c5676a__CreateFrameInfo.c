// _CreateFrameInfo at 00c5676a

/* Library Function - Single Match
    struct FrameInfo * __cdecl _CreateFrameInfo(struct FrameInfo *,void *)
   
   Library: Visual Studio 2003 Release */

FrameInfo * __cdecl _CreateFrameInfo(FrameInfo *param_1,void *param_2)

{
  *(void **)param_1 = param_2;
  *(FrameInfo **)(param_1 + 4) = DAT_00f18838;
  DAT_00f18838 = param_1;
  return param_1;
}

