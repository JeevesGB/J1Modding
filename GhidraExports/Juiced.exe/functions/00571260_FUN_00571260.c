// FUN_00571260 at 00571260

void FUN_00571260(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x38) != 0) {
    FUN_0042083c();
    return;
  }
  return;
}

