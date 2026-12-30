// FUN_0067817f at 0067817f

undefined4
FUN_0067817f(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,char *param_7,
            int param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  uint local_8;
  
  if (((param_7 == (char *)0x0) || (*param_7 != '1')) || (param_8 != 0x38)) {
    uVar4 = 0xfffffffa;
  }
  else {
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (*(int *)(param_1 + 0x20) == 0) {
        *(code **)(param_1 + 0x20) = FUN_006a8dc3;
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        *(code **)(param_1 + 0x24) = FUN_006a8de3;
      }
      if (param_2 == -1) {
        param_2 = 6;
      }
      bVar6 = param_4 < 0;
      if (bVar6) {
        param_4 = -param_4;
      }
      local_8 = (uint)bVar6;
      if (((((0 < param_5) && (param_5 < 10)) &&
           ((param_3 == 8 && ((8 < param_4 && (param_4 < 0x10)))))) && (-1 < param_2)) &&
         (((param_2 < 10 && (-1 < param_6)) && (param_6 < 3)))) {
        piVar1 = (int *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x16b8);
        if (piVar1 != (int *)0x0) {
          piVar1[1] = 0x2a;
          *(int **)(param_1 + 0x1c) = piVar1;
          piVar1[10] = param_4;
          piVar1[6] = local_8;
          iVar5 = 1 << ((byte)param_4 & 0x1f);
          piVar1[0xb] = iVar5 + -1;
          iVar2 = 1 << ((byte)(param_5 + 7) & 0x1f);
          piVar1[0x12] = param_5 + 7;
          *piVar1 = param_1;
          piVar1[0x11] = iVar2;
          piVar1[0x13] = iVar2 + -1;
          piVar1[9] = iVar5;
          piVar1[0x14] = (param_5 + 9U) / 3;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar5,2);
          piVar1[0xc] = iVar2;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[9],2);
          piVar1[0xe] = iVar2;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),piVar1[0x11],2);
          piVar1[0xf] = iVar2;
          uVar3 = 1 << ((char)param_5 + 6U & 0x1f);
          piVar1[0x5a5] = uVar3;
          iVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),uVar3,4);
          uVar3 = piVar1[0x5a5];
          piVar1[3] = uVar3 << 2;
          piVar1[2] = iVar2;
          if (((piVar1[0xc] != 0) && (piVar1[0xe] != 0)) && ((piVar1[0xf] != 0 && (iVar2 != 0)))) {
            piVar1[0x5a4] = iVar2 + uVar3 * 3;
            piVar1[0x1f] = param_2;
            piVar1[0x5a7] = iVar2 + (uVar3 & 0xfffffffe);
            piVar1[0x20] = param_6;
            *(undefined1 *)((int)piVar1 + 0x1d) = 8;
            uVar4 = FUN_0067810b(param_1);
            return uVar4;
          }
          *(char **)(param_1 + 0x18) = "insufficient memory";
          FUN_006775fa(param_1);
        }
        return 0xfffffffc;
      }
    }
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}

