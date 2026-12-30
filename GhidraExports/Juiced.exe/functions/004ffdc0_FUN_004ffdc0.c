// FUN_004ffdc0 at 004ffdc0

void FUN_004ffdc0(undefined4 param_1)

{
  int in_EAX;
  int unaff_EDI;
  undefined1 auStack_bc [176];
  undefined4 uStack_c;
  
  for (; in_EAX != unaff_EDI; in_EAX = in_EAX + 0xb0) {
    uStack_c = param_1;
    FUN_004fe190(auStack_bc,in_EAX);
    FUN_005001b0();
  }
  return;
}

