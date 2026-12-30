// FUN_0062a1b2 at 0062a1b2

int FUN_0062a1b2(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(&DAT_006dbf88 + (uint)*(ushort *)(*param_1 + 4) * 4) -
          *(int *)(&DAT_006dbf88 + (uint)*(ushort *)(*param_2 + 4) * 4);
  if (iVar1 == 0) {
    iVar1 = (uint)*(ushort *)(*param_1 + 6) - (uint)*(ushort *)(*param_2 + 6);
  }
  return iVar1;
}

