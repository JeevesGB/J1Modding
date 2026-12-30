// FUN_0040db49 at 0040db49

void FUN_0040db49(void)

{
  int iVar1;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  int *unaff_EDI;
  char *pcStack00000018;
  char *pcStack0000001c;
  char *pcStack00000020;
  char *pcStack00000024;
  char *pcStack00000028;
  
  pcStack00000018 = "english.txt";
  pcStack0000001c = "french.txt";
  pcStack00000020 = "german.txt";
  pcStack00000024 = "italian.txt";
  pcStack00000028 = "spanish.txt";
  iVar1 = (**(code **)(*unaff_EBP + 8))();
  (**(code **)(*unaff_EDI + 8))(*(undefined4 *)((int)&stack0x00000018 + iVar1 * 4));
  FUN_005ae260(unaff_EBX);
  FUN_00409510();
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

