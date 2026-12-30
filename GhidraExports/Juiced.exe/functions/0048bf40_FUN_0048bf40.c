// FUN_0048bf40 at 0048bf40

void FUN_0048bf40(int param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    FUN_0040d4e0(SUB_0075dc74,**(int **)(in_EAX + 0x8c) + 0x1c);
  }
  else {
    FUN_0040d590();
  }
  iVar3 = 0;
  iVar2 = 0;
  do {
    cVar1 = *(char *)((int)*(int **)(in_EAX + 0x8c) + iVar3 + 4);
    if (cVar1 == -1) {
      iVar4 = **(int **)(in_EAX + 0x8c);
      if (((*(int *)(iVar4 + 0x3e4 + iVar2) - *(int *)(iVar4 + 0x3e0 + iVar2) & 0xfffffffcU) != 0)
         && (*(int *)(iVar4 + iVar2 + 0x3f4) != 0)) {
        iVar4 = 0;
        goto LAB_0048bfec;
      }
    }
    else {
      if (cVar1 == '\x7f') {
        iVar4 = 0x7f;
      }
      else {
        if ((cVar1 < '\0') ||
           (iVar4 = **(int **)(in_EAX + 0x8c),
           *(int *)(iVar4 + 0x3e4 + iVar2) - *(int *)(iVar4 + 0x3e0 + iVar2) >> 2 <=
           (int)*(char *)((int)*(int **)(in_EAX + 0x8c) + iVar3 + 4))) goto LAB_0048bff9;
        iVar4 = (int)cVar1;
      }
LAB_0048bfec:
      FUN_0048b890(iVar4);
    }
LAB_0048bff9:
    iVar2 = iVar2 + 0x18;
    iVar3 = iVar3 + 1;
    if (0xef < iVar2) {
      FUN_0048be70();
      FUN_0040d6d0();
      FUN_0048b4c0(in_EAX,param_1);
      FUN_0048bbf0();
      if (*(int *)(in_EAX + 0xf4) != 0) {
        param_1 = 0;
        (**(code **)**(undefined4 **)(in_EAX + 0xf4))(5,&param_1);
        (**(code **)**(undefined4 **)(in_EAX + 0xf4))(2,&stack0xfffffff4);
      }
      return;
    }
  } while( true );
}

