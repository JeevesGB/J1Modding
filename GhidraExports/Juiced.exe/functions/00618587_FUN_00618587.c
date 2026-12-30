// FUN_00618587 at 00618587

float __thiscall
FUN_00618587(int param_1,int param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  int local_14;
  int local_10;
  int *local_c;
  float local_8;
  
  local_8 = 0.0;
  local_c = (int *)0x0;
  FUN_005ffa76();
  local_10 = *(int *)(*(int *)(param_2 + 0x2c) + 0x28);
  if (local_10 != 0) {
    if ((*(int *)(local_10 + 4) == 0xd) && (*(int *)(local_10 + 0x1c) == 0)) {
      do {
        iVar1 = *(int *)(local_10 + 0x20);
        if ((iVar1 == 0) ||
           (((*(int *)(iVar1 + 4) != 1 || (iVar1 = *(int *)(iVar1 + 8), iVar1 == 0)) ||
            (*(int *)(iVar1 + 4) != 0xd)))) break;
        local_10 = iVar1;
      } while (*(int *)(iVar1 + 0x1c) == 0);
      if (((*(int *)(local_10 + 0x1c) == 0) && (local_14 = *(int *)(local_10 + 0x20), local_14 != 0)
          ) && ((*(int *)(local_14 + 4) == 1 &&
                ((*(int *)(local_14 + 8) != 0 && (*(int *)(*(int *)(local_14 + 8) + 4) == 0xe))))))
      {
        pfVar4 = (float *)(*(int *)(param_1 + 0x344) + *(int *)(param_2 + 0x3c));
        do {
          if (((*(int *)(local_14 + 4) != 1) || (iVar1 = *(int *)(local_14 + 8), iVar1 == 0)) ||
             (*(int *)(iVar1 + 4) != 0xe)) goto LAB_006187b0;
          iVar2 = *(int *)(iVar1 + 0x10);
          if (iVar2 == 0) {
            *pfVar4 = (float)(uint)(*(int *)(iVar1 + 0x18) != 0);
LAB_00618781:
            pfVar4 = pfVar4 + 1;
          }
          else {
            if ((iVar2 == 1) || (iVar2 == 2)) {
              *pfVar4 = *(float *)(iVar1 + 0x18);
              goto LAB_00618781;
            }
            if (iVar2 == 3) {
              *pfVar4 = (float)*(double *)(iVar1 + 0x18);
              goto LAB_00618781;
            }
            if (iVar2 != 4) {
              if (iVar2 != 5) {
                FUN_005fb3c6(param_1 + 0x28,local_10 + 0x30,0,
                             "ID3DXEffectCompiler::CompileEffect: Unrecognized value type");
                goto LAB_006187b0;
              }
              uVar3 = *(undefined4 *)(iVar1 + 0x18);
              local_8 = *pfVar4;
              param_2 = *(int *)(iVar1 + 0x1c);
LAB_0061871b:
              local_8 = (float)FUN_006163cb(&local_8,4,0);
              if (((-1 < (int)local_8) &&
                  (local_8 = (float)FUN_006163cb(&param_2,4,0), -1 < (int)local_8)) &&
                 (local_8 = (float)FUN_006163cb(uVar3,param_2,0), -1 < (int)local_8)) {
                *param_4 = *param_4 + 1;
                goto LAB_00618781;
              }
              break;
            }
            iVar1 = *(int *)(iVar1 + 0x18);
            if (((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0xd)) && (*(int *)(iVar1 + 0x1c) == 0x1b))
            {
              if (local_c != (int *)0x0) {
                (**(code **)(*local_c + 8))(local_c);
                local_c = (int *)0x0;
              }
              local_8 = (float)FUN_00610bfd(param_1 + 0x10,*(undefined4 *)(param_1 + 800),iVar1,0,
                                            param_5,&local_c,0);
              if (-1 < (int)local_8) {
                if (local_c == (int *)0x0) {
                  uVar3 = 0;
                  param_2 = 0;
                }
                else {
                  uVar3 = (**(code **)(*local_c + 0xc))(local_c);
                  param_2 = (**(code **)(*local_c + 0x10))(local_c);
                }
                local_8 = *pfVar4;
                goto LAB_0061871b;
              }
              FUN_005fb3c6(param_1 + 0x28,local_10 + 0x30,0,
                           "ID3DXEffectCompiler::CompileEffect: There was an error compiling HLL shader parameter"
                          );
              break;
            }
          }
          local_14 = *(int *)(local_14 + 0xc);
        } while (local_14 != 0);
        goto LAB_006187b7;
      }
    }
LAB_006187b0:
    local_8 = -2.29659e-41;
  }
LAB_006187b7:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))(local_c);
    local_c = (int *)0x0;
  }
  FUN_0060149b();
  return local_8;
}

