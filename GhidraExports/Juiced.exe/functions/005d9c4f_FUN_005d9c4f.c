// FUN_005d9c4f at 005d9c4f

int FUN_005d9c4f(int *param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined1 local_18 [12];
  byte local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  FUN_005e2195(1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))(param_1,&local_8);
    (**(code **)(*param_1 + 0x1c))(param_1,&local_158);
    (**(code **)(*param_1 + 0x20))(param_1,0,local_28);
    if (((param_2 & 0x100000) != 0) &&
       ((**(code **)(*param_1 + 0x24))(param_1,local_18), (local_c & 0x20) != 0)) {
      param_2 = param_2 | 0x10;
    }
  }
  uVar3 = 0xffffffff;
  piVar4 = &DAT_006cb9d0;
  piVar6 = &DAT_006cb9a8;
  piVar5 = &DAT_006cb9a8;
  if (&DAT_006cb9d0 < PTR_DAT_0070403c) {
    do {
      piVar6 = piVar5;
      if ((*piVar4 != 0) &&
         ((local_8 == (int *)0x0 ||
          (iVar1 = (**(code **)(*local_8 + 0x28))
                             (local_8,local_154,local_158,local_1c,param_2,param_3,*piVar4),
          -1 < iVar1)))) {
        piVar6 = piVar4;
        if (*param_4 == *piVar4) break;
        piVar6 = piVar5;
        if ((((piVar4[8] != 0) && (uVar2 = FUN_005d9b67(), uVar2 != 0xffffffff)) && (uVar2 <= uVar3)
            ) && ((uVar2 != uVar3 || ((uint)piVar4[2] < (uint)piVar5[2])))) {
          uVar3 = uVar2;
          piVar6 = piVar4;
        }
      }
      piVar4 = piVar4 + 9;
      piVar5 = piVar6;
    } while (piVar4 < PTR_DAT_0070403c);
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
  FUN_005e2195(0);
  return *piVar6;
}

