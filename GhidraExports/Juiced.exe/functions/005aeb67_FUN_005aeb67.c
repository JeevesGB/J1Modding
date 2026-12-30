// FUN_005aeb67 at 005aeb67

/* WARNING: Removing unreachable block (ram,0x005aeba1) */
/* WARNING: Removing unreachable block (ram,0x005aebcc) */

void FUN_005aeb67(void)

{
  int *unaff_EBX;
  int unaff_ESI;
  
  if (unaff_EBX != *(int **)(unaff_ESI + 0x130)) {
    do {
      if (*unaff_EBX != 0) {
        FUN_005b1220();
        FUN_0059ade0();
      }
      unaff_EBX = unaff_EBX + 1;
    } while (unaff_EBX != *(int **)(unaff_ESI + 0x130));
  }
  *(undefined4 *)(unaff_ESI + 0x130) = *(undefined4 *)(unaff_ESI + 300);
  *(undefined4 *)(unaff_ESI + 0x120) = *(undefined4 *)(unaff_ESI + 0x11c);
  *(undefined4 *)(unaff_ESI + 0x13c) = 0;
  *(undefined4 *)(unaff_ESI + 0x150) = 0;
  *(undefined4 *)(unaff_ESI + 0x1a8) = 0;
  return;
}

