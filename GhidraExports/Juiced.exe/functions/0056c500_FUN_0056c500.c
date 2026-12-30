// FUN_0056c500 at 0056c500

undefined4
FUN_0056c500(SOCKET param_1,SOCKET param_2,SOCKET param_3,SOCKET param_4,SOCKET param_5,
            SOCKET param_6)

{
  SOCKET *pSVar1;
  int iVar2;
  SOCKET SVar3;
  
  if (DAT_007a3340 != 1) {
    return 2;
  }
  pSVar1 = (SOCKET *)FUN_0056c030();
  iVar2 = FUN_0056c480();
  if (iVar2 == 0) {
    return 3;
  }
  if (pSVar1 == (SOCKET *)0x0) {
    return 1;
  }
  pSVar1[1] = param_1;
  pSVar1[3] = param_3;
  pSVar1[2] = param_2;
  pSVar1[0xd] = param_4;
  pSVar1[0xe] = param_5;
  pSVar1[0xf] = param_6;
  SVar3 = socket(2,2,0x11);
  *pSVar1 = SVar3;
  pSVar1[8] = 0;
  *(undefined1 *)((int)pSVar1 + 0x32) = 0;
  pSVar1[0xb] = 0;
  *(undefined2 *)(pSVar1 + 0xc) = 0;
  pSVar1[9] = 0;
  if (SVar3 == 0xffffffff) {
    FUN_0056c0c0(pSVar1);
    return 2;
  }
  FUN_0056c220();
  return 0;
}

