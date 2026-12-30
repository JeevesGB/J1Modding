// FUN_00533cf0 at 00533cf0

void __fastcall FUN_00533cf0(undefined4 param_1)

{
  int in_EAX;
  undefined4 *unaff_ESI;
  
  if (*(int *)(in_EAX + 0x5c) != 0) {
    FUN_00531590(*(undefined4 *)(*(int *)(in_EAX + 0x5c) + 0x90),
                 *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0x90),*(undefined4 *)(in_EAX + 100));
    *unaff_ESI = param_1;
    return;
  }
  *unaff_ESI = *(undefined4 *)(*(int *)(in_EAX + 0x58) + 0x90);
  return;
}

