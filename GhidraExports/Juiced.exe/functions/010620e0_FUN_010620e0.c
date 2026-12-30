// FUN_010620e0 at 010620e0

undefined4 FUN_010620e0(void)

{
  int iVar1;
  int *in_EAX;
  
  if ((((*in_EAX != 0) && (iVar1 = *(int *)(*in_EAX + 0x8c), *(char *)(iVar1 + 4) == '\0')) &&
      (*(char *)(iVar1 + 5) == '\0')) &&
     ((*(char *)(iVar1 + 6) == '\0' && (*(char *)(iVar1 + 7) == '\0')))) {
    return 1;
  }
  return 0;
}

