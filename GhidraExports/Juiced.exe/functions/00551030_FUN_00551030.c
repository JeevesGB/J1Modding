// FUN_00551030 at 00551030

void FUN_00551030(undefined4 param_1)

{
  undefined4 *in_EAX;
  undefined4 *unaff_EBX;
  
  if (in_EAX != unaff_EBX) {
    while (in_EAX = in_EAX + 2, in_EAX != unaff_EBX) {
      FUN_005510d0(*in_EAX,in_EAX[1],param_1);
    }
  }
  return;
}

