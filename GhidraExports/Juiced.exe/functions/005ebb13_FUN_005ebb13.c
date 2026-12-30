// FUN_005ebb13 at 005ebb13

undefined4 __fastcall FUN_005ebb13(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  ushort *puVar7;
  undefined2 in_FPUControlWord;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0xa0) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    return 0;
  }
  pfVar5 = *(float **)(param_1 + 0x80);
  puVar7 = (ushort *)
           (*(int *)(param_1 + 0x94) * *(int *)(param_1 + 100) +
            *(int *)(param_1 + 0x88) * *(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x84) * 2 +
           *(int *)(param_1 + 0x20));
  local_10 = CONCAT22(local_10._2_2_,in_FPUControlWord);
  *(undefined4 *)(param_1 + 0x7c) = local_10;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != 0x32595559) {
    if ((iVar3 == 0x42475247) || (iVar3 == 0x47424752)) {
      for (uVar4 = *(uint *)(param_1 + 0x84); uVar4 < *(uint *)(param_1 + 0x8c); uVar4 = uVar4 + 2)
      {
        *puVar7 = (ushort)((int)ROUND(pfVar5[1] * 255.0 + 0.5) <<
                          ((byte)*(undefined4 *)(param_1 + 0xa8) & 0x1f)) |
                  (ushort)((int)ROUND(*pfVar5 * 255.0 + 0.5) <<
                          ((byte)*(undefined4 *)(param_1 + 0xac) & 0x1f));
        pfVar1 = pfVar5 + 5;
        pfVar2 = pfVar5 + 2;
        pfVar5 = pfVar5 + 8;
        puVar7[1] = (ushort)((int)ROUND(*pfVar1 * 255.0 + 0.5) <<
                            ((byte)*(undefined4 *)(param_1 + 0xa8) & 0x1f)) |
                    (ushort)((int)ROUND(*pfVar2 * 255.0 + 0.5) <<
                            ((byte)*(undefined4 *)(param_1 + 0xac) & 0x1f));
        puVar7 = puVar7 + 2;
      }
      goto LAB_005ebdff;
    }
    if (iVar3 != 0x59565955) goto LAB_005ebdff;
  }
  for (uVar4 = *(uint *)(param_1 + 0x84); uVar4 < *(uint *)(param_1 + 0x8c); uVar4 = uVar4 + 2) {
    iVar3 = (int)ROUND(pfVar5[2] * 24.966 + pfVar5[1] * 128.553 + *pfVar5 * 65.481 + 0.5) + 0x10;
    local_8 = (int)ROUND(pfVar5[5] * 128.553 + pfVar5[6] * 24.966 + pfVar5[4] * 65.481 + 0.5) + 0x10
    ;
    iVar6 = (int)ROUND(((pfVar5[2] * 112.0 - pfVar5[1] * 74.203) - *pfVar5 * 37.797) + 0.5) + 0x80;
    local_c = (int)ROUND((*pfVar5 * 112.0 - (pfVar5[2] * 18.214 + pfVar5[1] * 93.786)) + 0.5) + 0x80
    ;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else if (0xff < iVar3) {
      iVar3 = 0xff;
    }
    if (local_8 < 0) {
      local_8 = 0;
    }
    else if (0xff < local_8) {
      local_8 = 0xff;
    }
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    else if (0xff < iVar6) {
      iVar6 = 0xff;
    }
    if (local_c < 0) {
      local_c = 0;
    }
    else if (0xff < local_c) {
      local_c = 0xff;
    }
    pfVar5 = pfVar5 + 8;
    *puVar7 = (ushort)(iVar3 << ((byte)*(undefined4 *)(param_1 + 0xa8) & 0x1f)) |
              (ushort)(iVar6 << ((byte)*(undefined4 *)(param_1 + 0xac) & 0x1f));
    puVar7[1] = (ushort)(local_8 << ((byte)*(undefined4 *)(param_1 + 0xa8) & 0x1f)) |
                (ushort)(local_c << ((byte)*(undefined4 *)(param_1 + 0xac) & 0x1f));
    puVar7 = puVar7 + 2;
  }
LAB_005ebdff:
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return 0;
}

