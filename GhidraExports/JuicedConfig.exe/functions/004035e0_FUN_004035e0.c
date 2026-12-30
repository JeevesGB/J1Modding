// FUN_004035e0 at 004035e0

void __cdecl FUN_004035e0(undefined4 *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_8 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                      1);
  FUN_00403400(param_2,local_8,param_3 + -1);
  local_10 = local_8 + 1;
  for (; param_2 < local_8; local_8 = local_8 + -1) {
    uVar1 = *local_8;
    uVar3 = local_8[-1];
    uVar8 = uVar1 >> 0xc & 0xfff;
    uVar9 = uVar3 >> 0xc & 0xfff;
    bVar10 = uVar9 < uVar8;
    if ((uVar9 == uVar8) &&
       (bVar10 = (uVar3 & 0xfff) < (uVar1 & 0xfff), (uVar3 & 0xfff) == (uVar1 & 0xfff))) {
      bVar10 = (int)((-(uint)((uVar3 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
               (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
    }
    if (bVar10) break;
    bVar10 = uVar8 < uVar9;
    if ((uVar8 == uVar9) &&
       (bVar10 = (uVar1 & 0xfff) < (uVar3 & 0xfff), (uVar1 & 0xfff) == (uVar3 & 0xfff))) {
      bVar10 = (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
               (int)((-(uint)((uVar3 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
    }
    if (bVar10) break;
  }
  puVar4 = local_10;
  puVar2 = local_10;
  puVar5 = local_10;
  local_c = local_8;
  puVar7 = local_8;
  if (local_10 < param_3) {
    uVar1 = *local_8;
    uVar3 = uVar1 >> 0xc & 0xfff;
    while( true ) {
      uVar8 = *local_10;
      uVar9 = uVar8 >> 0xc & 0xfff;
      bVar10 = uVar9 < uVar3;
      if ((uVar9 == uVar3) &&
         (bVar10 = (uVar8 & 0xfff) < (uVar1 & 0xfff), (uVar8 & 0xfff) == (uVar1 & 0xfff))) {
        bVar10 = (int)((-(uint)((uVar8 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                 (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
      }
      puVar4 = local_10;
      puVar2 = local_10;
      puVar5 = local_10;
      if (bVar10) break;
      bVar10 = uVar3 < uVar9;
      if ((uVar3 == uVar9) &&
         (bVar10 = (uVar1 & 0xfff) < (uVar8 & 0xfff), (uVar1 & 0xfff) == (uVar8 & 0xfff))) {
        bVar10 = (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                 (int)((-(uint)((uVar8 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
      }
      if ((bVar10) ||
         (local_10 = local_10 + 1, puVar4 = local_10, puVar2 = local_10, puVar5 = local_10,
         param_3 <= local_10)) break;
    }
  }
joined_r0x004037e4:
  do {
    puVar6 = local_8;
    if (puVar4 < param_3) {
      uVar1 = *puVar7;
      uVar3 = *puVar4;
      uVar8 = uVar1 >> 0xc & 0xfff;
      uVar9 = uVar3 >> 0xc & 0xfff;
      bVar10 = uVar8 < uVar9;
      if ((uVar8 == uVar9) &&
         (bVar10 = (uVar1 & 0xfff) < (uVar3 & 0xfff), puVar4 = puVar5,
         (uVar1 & 0xfff) == (uVar3 & 0xfff))) {
        bVar10 = (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                 (int)((-(uint)((uVar3 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
      }
      local_10 = puVar2;
      if (!bVar10) {
        bVar10 = uVar9 < uVar8;
        if ((uVar9 == uVar8) &&
           (bVar10 = (uVar3 & 0xfff) < (uVar1 & 0xfff), (uVar3 & 0xfff) == (uVar1 & 0xfff))) {
          bVar10 = (int)((-(uint)((uVar3 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                   (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
        }
        if (bVar10) goto joined_r0x004038da;
        local_10 = puVar2 + 1;
        FUN_004025b0(puVar2,puVar4);
      }
      puVar4 = puVar4 + 1;
      puVar2 = local_10;
      puVar5 = puVar4;
      goto joined_r0x004037e4;
    }
joined_r0x004038da:
    for (; param_2 < local_8; local_8 = local_8 + -1) {
      puVar6 = puVar6 + -1;
      uVar1 = *local_c;
      uVar3 = *puVar6;
      uVar8 = uVar1 >> 0xc & 0xfff;
      uVar9 = uVar3 >> 0xc & 0xfff;
      bVar10 = uVar9 < uVar8;
      if ((uVar9 == uVar8) &&
         (bVar10 = (uVar3 & 0xfff) < (uVar1 & 0xfff), puVar4 = puVar5,
         (uVar3 & 0xfff) == (uVar1 & 0xfff))) {
        bVar10 = (int)((-(uint)((uVar3 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                 (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
      }
      if (!bVar10) {
        bVar10 = uVar8 < uVar9;
        if ((uVar8 == uVar9) &&
           (bVar10 = (uVar1 & 0xfff) < (uVar3 & 0xfff), (uVar1 & 0xfff) == (uVar3 & 0xfff))) {
          bVar10 = (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                   (int)((-(uint)((uVar3 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
        }
        puVar7 = local_c;
        if (bVar10) break;
        local_c = local_c + -1;
        FUN_004025b0(local_c,puVar6);
      }
      puVar7 = local_c;
    }
    if (local_8 == param_2) {
      if (puVar4 == param_3) {
        *param_1 = puVar7;
        param_1[1] = puVar2;
        return;
      }
      if (puVar2 != puVar4) {
        FUN_004025b0(puVar7,puVar2);
      }
      puVar5 = puVar4 + 1;
      local_c = puVar7 + 1;
      FUN_004025b0(puVar7,puVar4);
      puVar4 = puVar5;
      puVar2 = puVar2 + 1;
      puVar7 = local_c;
    }
    else {
      local_8 = local_8 + -1;
      if (puVar4 == param_3) {
        local_c = puVar7 + -1;
        if (local_8 != local_c) {
          FUN_004025b0(local_8,local_c);
        }
        FUN_004025b0(local_c,puVar2 + -1);
        puVar2 = puVar2 + -1;
        puVar7 = local_c;
      }
      else {
        puVar5 = puVar4 + 1;
        FUN_004025b0(puVar4,local_8);
        puVar4 = puVar5;
      }
    }
  } while( true );
}

