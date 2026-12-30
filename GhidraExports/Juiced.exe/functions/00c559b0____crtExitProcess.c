// ___crtExitProcess at 00c559b0

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (*DAT_0104d5e6)(s_mscoree_dll_0103b924);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*DAT_0104d64a)(iVar1,s_CorExitProcess_0103b914);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(unaff_retaddr);
    }
  }
  (*DAT_0104d69a)(unaff_retaddr);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

