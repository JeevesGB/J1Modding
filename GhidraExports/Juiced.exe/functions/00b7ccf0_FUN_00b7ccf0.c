// FUN_00b7ccf0 at 00b7ccf0

void __thiscall FUN_00b7ccf0(undefined4 param_1,char *param_2,uint param_3,uint param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  
  iVar1 = (*DAT_0104d57a)(param_2,1,param_1);
  if (iVar1 != 0) {
    param_2 = &DAT_010340dc;
  }
  if (DAT_00e8d9cc < 100) {
    if ((param_2 == (char *)0x0) || (sVar2 = _strlen(param_2), 0x31 < sVar2)) {
      FUN_00c55fb0(s_p__ye__<v~~_00e8c238 + DAT_00e8d9cc * 0x3c,&DAT_010340e0);
    }
    else {
      FUN_00c55fb0(s_p__ye__<v~~_00e8c238 + DAT_00e8d9cc * 0x3c,param_2);
      __strlwr(s_p__ye__<v~~_00e8c238 + DAT_00e8d9cc * 0x3c);
      uVar3 = 0;
      while (sVar2 = _strlen(param_2), uVar3 < sVar2) {
        s_p__ye__<v~~_00e8c238[uVar3 + DAT_00e8d9cc * 0x3c] =
             s_p__ye__<v~~_00e8c238[uVar3 + DAT_00e8d9cc * 0x3c] ^ 0x12;
        uVar3 = uVar3 + 1;
      }
    }
    *(uint *)(DAT_00e8d9cc * 0x3c + 0xe8c26c) = param_4 ^ 0x8002173d;
    FUN_00c46ab0(&DAT_00f126cc,0xb);
    *(uint *)(DAT_00e8d9cc * 0x3c + 0xe8c270) = param_3 ^ 0x8002173d;
    DAT_00e8d9cc = DAT_00e8d9cc + 1;
  }
  return;
}

