// ___crtExitProcess at 00fa5fd9

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = (*(code *)0x184c4c)(0x417878);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)0xc7830076)(iVar1,0x417868);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(unaff_retaddr);
    }
  }
  (*(code *)0xf0be1824)(unaff_retaddr);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

