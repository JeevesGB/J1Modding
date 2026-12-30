// FUN_005d0195 at 005d0195

/* WARNING: Unable to track spacebase fully for stack */

void FUN_005d0195(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  bool in_CF;
  undefined4 unaff_retaddr;
  
  if (in_CF) {
    *(undefined4 *)(&stack0x00000000 + -in_EAX) = unaff_retaddr;
    return;
  }
  puVar1 = &stack0x00000004;
  do {
    puVar1 = puVar1 + -0x1000;
    in_EAX = in_EAX - 0x1000;
  } while (0xfff < in_EAX);
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}

