// _CreateFrameInfo at 00fa6c5e

/* Library Function - Single Match
    struct FrameInfo * __cdecl _CreateFrameInfo(struct FrameInfo *,void *)
   
   Library: Visual Studio 2003 Release */

FrameInfo * __cdecl _CreateFrameInfo(FrameInfo *param_1,void *param_2)

{
  *(void **)param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = 0x87;
                    /* WARNING: Read-only address (ram,0x0041c66c) is written */
  pFRam0041c66c = param_1;
  return param_1;
}

