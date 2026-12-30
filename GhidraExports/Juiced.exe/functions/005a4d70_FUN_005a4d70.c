// FUN_005a4d70 at 005a4d70

void __fastcall
FUN_005a4d70(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  void *_Src;
  int iVar3;
  size_t _Size;
  uint uVar4;
  undefined2 *_Dst;
  void *pvVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined4 *local_4;
  
  if ((param_3 - (int)param_4) / 0x14 < 0x11) {
    return;
  }
  do {
    if (param_2 == 0) {
      FUN_005a5110(param_3,param_4,param_4,param_5);
      return;
    }
    param_2 = param_2 + -1;
    uVar4 = param_4[4];
    iVar3 = param_3 + ((param_3 - (int)param_4) / 0x28) * -0x14;
    uVar1 = *(uint *)(param_3 + -4);
    uVar2 = *(uint *)(iVar3 + -4);
    puVar6 = (undefined4 *)(param_3 + -0x14);
    if (uVar1 < uVar2) {
      if (uVar2 < uVar4) {
LAB_005a4e0d:
        puVar6 = (undefined4 *)(iVar3 + -0x14);
      }
      else if (uVar1 < uVar4) {
        puVar6 = param_4;
      }
    }
    else if ((uVar4 <= uVar1) && (puVar6 = param_4, uVar4 <= uVar2)) goto LAB_005a4e0d;
    iVar3 = puVar6[2];
    if (iVar3 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar3 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    pvVar5 = (void *)puVar6[1];
    _Src = (void *)*puVar6;
    _Size = (int)pvVar5 - (int)_Src;
    uVar4 = ((int)_Size >> 1) + 1;
    if ((0x7fffffff < uVar4) || (uVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_0040aef3(0,0,iVar3,0);
    }
    uVar9 = param_5;
    _Dst = (undefined2 *)FUN_004eea60(uVar4 * 2);
    puVar8 = _Dst + uVar4;
    puVar7 = _Dst;
    if (pvVar5 != _Src) {
      pvVar5 = _memmove(_Dst,_Src,_Size);
      _Dst = (undefined2 *)((int)pvVar5 + _Size);
    }
    *_Dst = 0;
    FUN_005a4fb0(&local_4,param_3,param_4,puVar7,_Dst,iVar3,puVar8,puVar6[4],uVar9);
    puVar6 = local_4;
    FUN_005a4d70(local_4,param_4,param_5);
    param_4 = puVar6;
    if ((param_3 - (int)puVar6) / 0x14 < 0x11) {
      return;
    }
  } while( true );
}

