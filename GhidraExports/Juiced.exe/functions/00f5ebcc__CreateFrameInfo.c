// _CreateFrameInfo at 00f5ebcc

/* Library Function - Single Match
    struct FrameInfo * __cdecl _CreateFrameInfo(struct FrameInfo *,void *)
   
   Library: Visual Studio 2003 Release */

FrameInfo * __cdecl _CreateFrameInfo(FrameInfo *param_1,void *param_2)

{
  *(void **)param_1 = param_2;
  *(undefined1 **)(param_1 + 4) = &DAT_0000ac24;
                    /* WARNING: Read-only address (ram,0x00427690) is written */
  pFRam00427690 = param_1;
  return param_1;
}

