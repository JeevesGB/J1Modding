// FUN_0055eaa0 at 0055eaa0

void FUN_0055eaa0(int *param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    iVar1 = (**(code **)(*in_EAX + 0xc))();
    *(int *)(in_EAX[0x48] + 4 + iVar1 * 0x48) = param_1[1];
    *(undefined2 *)(in_EAX[0x48] + 8 + iVar1 * 0x48) = 0;
    (**(code **)(*in_EAX + 0x10))(iVar1);
    FUN_00569020(&DAT_0075a32c,1,1);
    iVar2 = (**(code **)(*in_EAX + 0x28))();
    iVar2 = iVar2 * 0x24;
    *(int *)(iVar2 + 4 + in_EAX[0x4c]) = iVar1;
    *(undefined4 *)(iVar2 + 8 + in_EAX[0x4c]) = 0;
    *(undefined4 *)(iVar2 + 0xc + in_EAX[0x4c]) = 1;
    *(undefined4 *)(iVar2 + 0x10 + in_EAX[0x4c]) = 0;
    *(undefined4 *)(iVar2 + 0x14 + in_EAX[0x4c]) = 0xffffffff;
    *(undefined4 *)(iVar2 + 0x18 + in_EAX[0x4c]) = 0;
    *(undefined4 *)(iVar2 + 0x1c + in_EAX[0x4c]) = 0;
    *(undefined4 *)(iVar2 + 0x20 + in_EAX[0x4c]) = 0;
    in_EAX[3] = 1;
    FUN_005696d0(1,&stack0x00000000);
    if ((code *)in_EAX[4] != (code *)0x0) {
      (*(code *)in_EAX[4])();
    }
  }
  return;
}

