// FUN_005405d0 at 005405d0

void FUN_005405d0(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  
  iVar2 = DAT_0075e164;
  if (DAT_0075e164 != 0) {
    if (DAT_0075e164 != DAT_0075e124) {
      piVar1 = *(int **)(*(int *)(DAT_0075e164 + 0xc) + 2000);
      (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(DAT_0075e164 + 8));
      DAT_0075e124 = iVar2;
    }
    FUN_00523a10();
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x9d,0);
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x9a,0x42000000);
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),7,1);
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0xa8,0);
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0xe,0);
    (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x1b,0);
  }
  return;
}

