// cvtdate at 005d36c3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _cvtdate
   
   Library: Visual Studio 2003 Release */

int __cdecl
cvtdate(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  iVar2 = param_3 % 4;
  if (param_2 == 1) {
    if (((iVar2 == 0) && (param_3 % 100 != 0)) || ((param_3 + 0x76c) % 400 == 0)) {
      puVar3 = (&PTR_FUN_00703d0c)[in_EAX];
    }
    else {
      puVar3 = *(undefined **)(&DAT_00703d40 + in_EAX * 4);
    }
    puVar4 = puVar3 + 1;
    iVar1 = (param_4 * 7 -
            (int)(puVar4 + param_3 * 0x16d + -0x63db +
                           ((param_3 + 299) / 400 - (param_3 + -1) / 100) + (param_3 + -1) / 4) % 7)
            + param_5;
    if ((int)(puVar4 + param_3 * 0x16d + -0x63db +
                       ((param_3 + 299) / 400 - (param_3 + -1) / 100) + (param_3 + -1) / 4) % 7 <=
        param_5) {
      puVar4 = puVar3 + -6;
    }
    puVar4 = puVar4 + iVar1;
    if (param_4 == 5) {
      if (((iVar2 == 0) && (param_3 % 100 != 0)) || ((param_3 + 0x76c) % 400 == 0)) {
        iVar1 = *(int *)(&DAT_00703d10 + in_EAX * 4);
      }
      else {
        iVar1 = *(int *)(&DAT_00703d44 + in_EAX * 4);
      }
      if (iVar1 < (int)puVar4) {
        puVar4 = puVar4 + -7;
      }
    }
  }
  else {
    if (((iVar2 == 0) && (iVar1 = param_3 / 100, param_3 % 100 != 0)) ||
       (iVar1 = (param_3 + 0x76c) / 400, (param_3 + 0x76c) % 400 == 0)) {
      puVar4 = (&PTR_FUN_00703d0c)[in_EAX];
    }
    else {
      puVar4 = *(undefined **)(&DAT_00703d40 + in_EAX * 4);
    }
    puVar4 = puVar4 + param_6;
  }
  iVar2 = (in_ECX * 0x3c + param_7) * 0x3c;
  if (param_1 == 1) {
    DAT_00703970 = (iVar2 + param_8) * 1000 + param_9;
    DAT_00703968 = param_3;
    DAT_0070396c = puVar4;
  }
  else {
    DAT_0070397c = (iVar2 + _DAT_007038d8 + param_8) * 1000 + param_9;
    if (DAT_0070397c < 0) {
      DAT_0070397c = DAT_0070397c + 86400000;
      DAT_00703978 = puVar4 + -1;
    }
    else {
      iVar1 = 86400000;
      DAT_00703978 = puVar4;
      if (86399999 < DAT_0070397c) {
        DAT_0070397c = DAT_0070397c + -86400000;
        DAT_00703978 = puVar4 + 1;
      }
    }
    DAT_00703974 = param_3;
  }
  return iVar1;
}

