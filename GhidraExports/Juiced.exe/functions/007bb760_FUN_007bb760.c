// FUN_007bb760 at 007bb760

undefined4 FUN_007bb760(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *_Str;
  int iVar8;
  int local_24;
  int local_8;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 0) {
      param_1 = thunk_FUN_00c34a28(0);
    }
    iVar3 = FUN_007bb980(param_1,param_2);
    if (iVar3 == 0) {
      iVar3 = param_1 + *(int *)(param_1 + 0x3c);
      if (*(int *)(iVar3 + 0x80) == 0) {
        uVar2 = 1;
      }
      else {
        iVar3 = param_1 + *(int *)(iVar3 + 0x80);
        for (local_8 = 0; *(int *)(iVar3 + 0xc + local_8 * 0x14) != 0; local_8 = local_8 + 1) {
          _Str = (char *)(param_1 + *(int *)(iVar3 + 0xc + local_8 * 0x14));
          sVar4 = _strlen(_Str);
          if ((sVar4 != 0) && (iVar5 = thunk_FUN_00c34a28(_Str), iVar5 != 0)) {
            uVar2 = thunk_FUN_00c34a28(_Str,param_2);
            iVar5 = FUN_007bb760(uVar2);
            if (iVar5 == 0) {
              return 0;
            }
            if (*(int *)(iVar3 + local_8 * 0x14) == 0) {
              return 1;
            }
            iVar8 = param_1 + *(int *)(iVar3 + 0x10 + local_8 * 0x14);
            iVar5 = *(int *)(iVar3 + local_8 * 0x14);
            for (local_24 = 0; *(int *)(iVar8 + local_24 * 4) != 0; local_24 = local_24 + 1) {
              iVar6 = FUN_007bb9e0(*(undefined4 *)(iVar8 + local_24 * 4),param_1,
                                   param_1 + iVar5 + local_24 * 4);
              if (iVar6 != 0) {
                uVar1 = iVar8 + local_24 * 4;
                iVar7 = FUN_00c336f0(0);
                if ((((iVar7 == 0) || (uVar1 < 0x80000000)) || (0xbfffffff < uVar1)) &&
                   (iVar6 = FUN_007bb6b0(uVar1,iVar6,0), iVar6 == 0)) {
                  return 0;
                }
              }
            }
          }
        }
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

