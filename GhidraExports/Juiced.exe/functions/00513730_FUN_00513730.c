// FUN_00513730 at 00513730

void FUN_00513730(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 2000) + 0xc))(*(int **)(in_EAX + 2000));
  if (iVar1 == -0x7789f797) {
    Sleep(0x10);
    FUN_005137e0(in_EAX);
    (**(code **)(**(int **)(in_EAX + 2000) + 0xac))
              (*(int **)(in_EAX + 2000),0,0,DAT_00718358 | 1,0,0x3f800000,0);
    (**(code **)(**(int **)(in_EAX + 2000) + 0x44))(*(int **)(in_EAX + 2000),0,0,0,0);
    (**(code **)(**(int **)(in_EAX + 2000) + 0xac))
              (*(int **)(in_EAX + 2000),0,0,DAT_00718358 | 1,0,0x3f800000,0);
    FUN_00513a20();
    *(undefined4 *)(in_EAX + 0x1d0) = 0;
    DAT_0075e0d8 = 0;
  }
  return;
}

