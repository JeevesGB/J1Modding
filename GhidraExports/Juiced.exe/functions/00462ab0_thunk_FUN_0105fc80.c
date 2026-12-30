// thunk_FUN_0105fc80 at 00462ab0

void __thiscall thunk_FUN_0105fc80(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *in_EAX;
  
  in_EAX[1] = 1;
  *in_EAX = &PTR_FUN_006f0e04;
  in_EAX[0x16] = 0;
  iVar2 = 0x14 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)in_EAX + iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  in_EAX[3] = 0;
  in_EAX[0x15] = 0;
  in_EAX[4] = 0;
  in_EAX[2] = param_2;
  return;
}

