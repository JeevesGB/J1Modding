// FUN_0055aeb0 at 0055aeb0

void FUN_0055aeb0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  float local_10;
  uint local_c;
  
  FUN_0055aa60(param_5);
  fVar1 = (float)(int)unaff_ESI[0x11];
  puVar3 = (undefined4 *)unaff_ESI[0x12];
  if ((int)unaff_ESI[0x11] < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_10 = param_2;
  local_c = 0;
  if (unaff_ESI[0xc] != 0) {
    do {
      uVar2 = 0;
      param_2 = param_1;
      if (unaff_ESI[0xb] != 0) {
        do {
          (**(code **)(*(int *)*unaff_ESI + 0x104))((int *)*unaff_ESI,0,*puVar3);
          puVar3 = puVar3 + 1;
          FUN_0055a910(param_2,local_10,param_3,param_4,unaff_ESI[0x11],unaff_ESI[0x11],param_5);
          param_2 = param_2 + param_3 * fVar1;
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)unaff_ESI[0xb]);
      }
      if (unaff_ESI[0xd] != 0) {
        (**(code **)(*(int *)*unaff_ESI + 0x104))((int *)*unaff_ESI,0,*puVar3);
        puVar3 = puVar3 + 1;
        FUN_0055a910(param_2,local_10,param_3,param_4,unaff_ESI[0xd],unaff_ESI[0x11],param_5);
      }
      local_10 = local_10 + fVar1 * param_4;
      local_c = local_c + 1;
    } while (local_c < (uint)unaff_ESI[0xc]);
  }
  if (unaff_ESI[0xe] != 0) {
    uVar2 = 0;
    param_2 = param_1;
    if (unaff_ESI[0xb] != 0) {
      do {
        (**(code **)(*(int *)*unaff_ESI + 0x104))((int *)*unaff_ESI,0,*puVar3);
        puVar3 = puVar3 + 1;
        FUN_0055a910(param_2,local_10,param_3,param_4,unaff_ESI[0x11],unaff_ESI[0xe],param_5);
        param_2 = param_2 + param_3 * fVar1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)unaff_ESI[0xb]);
    }
    if (unaff_ESI[0xd] != 0) {
      (**(code **)(*(int *)*unaff_ESI + 0x104))((int *)*unaff_ESI,0,*puVar3);
      FUN_0055a910(fVar1 * param_4,unaff_EDI,unaff_retaddr,param_1,unaff_ESI[0xd],unaff_ESI[0xe],
                   param_2);
    }
  }
  return;
}

