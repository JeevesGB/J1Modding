// FUN_00617dc0 at 00617dc0

int __thiscall
FUN_00617dc0(int param_1,int param_2,undefined4 *param_3,int *param_4,int *param_5,int *param_6,
            int *param_7,int *param_8,int *param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  iVar2 = 0;
  if (*(int *)(param_2 + 4) == 1) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 == 0) {
      return -0x7fffbffb;
    }
    if (*(int *)(iVar1 + 4) == 3) {
      if ((*(int *)(iVar1 + 0x10) < 5) || (8 < *(int *)(iVar1 + 0x10))) {
        *param_4 = 2;
      }
      else {
        *param_4 = 3;
      }
      *param_5 = 1;
      *param_6 = 1;
      *param_7 = 0;
      *param_8 = 0;
      *param_9 = 4;
      return 0;
    }
    if (*(int *)(iVar1 + 4) == 0xd) {
      while( true ) {
        if (*(int *)(param_2 + 4) != 1) {
          return -0x7fffbffb;
        }
        iVar1 = *(int *)(param_2 + 8);
        if (iVar1 == 0) {
          return -0x7fffbffb;
        }
        if (*(int *)(iVar1 + 4) != 0xd) {
          return -0x7fffbffb;
        }
        if (*(int *)(iVar1 + 0x10) == 0) {
          return -0x7fffbffb;
        }
        iVar1 = FUN_006165e3(*(int *)(iVar1 + 0x10),param_4,param_5,param_6,param_7,param_8,param_9)
        ;
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar4 = *param_4;
        if (((((iVar4 != 3) && (iVar4 != 2)) && (iVar4 != 1)) ||
            ((*param_6 != 1 || (*param_5 != 1)))) || ((*param_7 != 0 || (*param_8 != 0)))) break;
        param_2 = *(int *)(param_2 + 0xc);
        iVar2 = iVar2 + 1;
        if (param_2 == 0) {
          if (((undefined1 *)param_3[1] == (undefined1 *)0x3) ||
             ((undefined1 *)param_3[1] == &LAB_00f20000)) {
            iVar4 = 3;
          }
          else {
            iVar4 = 2;
          }
          *param_4 = iVar4;
          *param_5 = iVar2;
          *param_6 = 1;
          *param_7 = 0;
          *param_8 = 0;
          *param_9 = iVar2 * 4;
          return iVar1;
        }
      }
      pcVar3 = "ID3DXEffectCompiler: Initializers must be numeric scalars";
      goto LAB_00617e3b;
    }
  }
  else if (*(int *)(param_2 + 4) == 0xd) {
    iVar2 = FUN_006165e3(*(undefined4 *)(param_2 + 0x10),param_4,param_5,param_6,param_7,param_8,
                         param_9);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (*param_4 != 0) {
      return iVar2;
    }
    pcVar3 = "ID3DXEffectCompiler: Assignment cannot be a structure";
LAB_00617e3b:
    FUN_005fb3c6(param_1 + 0x28,param_10,0,pcVar3);
    return -0x7fffbffb;
  }
  FUN_005fb3c6(param_1 + 0x28,param_10,0,
               "ID3DXEffectCompiler: State \'%s\' was assigned an unsupported value",*param_3);
  return -0x7fffbffb;
}

