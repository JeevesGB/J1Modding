// FUN_00bf8889 at 00bf8889

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00bf88a5) overlaps instruction at (ram,0x00bf88a1)
    */

void FUN_00bf8889(void)

{
  char *pcVar1;
  int iVar2;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  bool bVar3;
  char cVar4;
  char cVar5;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  local_8 = *(undefined4 *)(unaff_EBP + -0x50);
  cVar5 = SBORROW4((int)local_4,4);
  cVar4 = (int)&local_8 < 0;
  bVar3 = &stack0x00000000 == &DAT_00000008;
                    /* WARNING: Call to offcut address within same function */
  iVar2 = func_0x00bf88b1(&DAT_01038464);
  if (bVar3 || cVar5 != cVar4) {
    pcVar1 = (char *)(iVar2 + unaff_EBP);
    *pcVar1 = *pcVar1 + (char)pcVar1;
    *(char *)(unaff_ESI + -8) = *(char *)(unaff_ESI + -8) + unaff_BH;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

