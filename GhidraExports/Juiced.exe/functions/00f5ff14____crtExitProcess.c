// ___crtExitProcess at 00f5ff14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (*(code *)0xcccccccc)(0x42113c);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*_thunk_FUN_0106ae10)(iVar1,0x42112c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(unaff_retaddr);
    }
  }
  (*thunk_FUN_0105f220)(unaff_retaddr);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

