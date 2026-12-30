// FUN_00630221 at 00630221

undefined4 __thiscall FUN_00630221(int param_1,uint param_2,uint param_3,int *param_4,uint *param_5)

{
  undefined *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  
  puVar3 = param_5;
  iVar11 = (param_2 & 0xffff) * 100 + *(int *)(param_1 + 0x2c);
  puVar10 = (undefined4 *)((param_3 & 0xffff) * 100 + *(int *)(iVar11 + 4));
  *puVar10 = 0;
  puVar10[7] = 0;
  if ((param_4 != (int *)0x0) &&
     (uVar6 = (**(code **)(*param_4 + 0x10))(param_4), *puVar3 + 1 <= uVar6)) {
    iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
    *(undefined4 *)((int)puVar10 + 0x52) = *(undefined4 *)(iVar7 + *puVar3 * 4);
  }
  *puVar3 = *puVar3 + 1;
  if ((param_4 != (int *)0x0) &&
     (uVar6 = (**(code **)(*param_4 + 0x10))(param_4), *puVar3 + 1 <= uVar6)) {
    iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
    puVar10[0x15] = *(undefined4 *)(iVar7 + *puVar3 * 4);
  }
  *puVar3 = *puVar3 + 1;
  if ((param_4 != (int *)0x0) &&
     (uVar6 = (**(code **)(*param_4 + 0x10))(param_4), *puVar3 + 1 <= uVar6)) {
    iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
    puVar10[8] = *(undefined4 *)(iVar7 + *puVar3 * 4);
  }
  *puVar3 = *puVar3 + 1;
  if ((param_4 != (int *)0x0) &&
     (uVar6 = (**(code **)(*param_4 + 0x10))(param_4), *puVar3 + 1 <= uVar6)) {
    iVar7 = (**(code **)(*param_4 + 0xc))(param_4);
    puVar10[9] = *(undefined4 *)(iVar7 + *puVar3 * 4);
  }
  *puVar3 = *puVar3 + 1;
  if (((param_4 == (int *)0x0) || (uVar6 = (**(code **)(*param_4 + 0x10))(param_4), uVar6 < *puVar3)
      ) || (0xb5 < *(ushort *)((int)puVar10 + 0x52))) {
    return 0x80004005;
  }
  uVar8 = (uint)*(ushort *)((int)puVar10 + 0x52);
  iVar7 = uVar8 * 0x1c;
  uVar6 = *(uint *)(&DAT_006dc778 + iVar7);
  if ((uVar6 != 0) && (uVar6 <= *(ushort *)(puVar10 + 0x15))) {
    return 0x80004005;
  }
  if (uVar6 == 0x105) {
    uVar4 = *(ushort *)(puVar10 + 0x15);
    if (((uVar4 < 0x10) || (uVar4 == 0x101)) ||
       ((uVar4 == 0x102 || ((uVar4 == 0x103 || (uVar4 == 0x104)))))) {
      if ((&PTR_DAT_006dc77c)[uVar8 * 7] == (undefined *)0x300000d) {
        return 0x80004005;
      }
    }
    else if (uVar4 != 0x100) {
      return 0x80004005;
    }
  }
  *(undefined2 *)((int)puVar10 + 0x56) = 0;
  puVar1 = (&PTR_DAT_006dc77c)[uVar8 * 7];
  puVar10[0x16] = puVar1;
  if (puVar1 < (undefined *)0xc020001) {
    if (puVar1 == (undefined *)0xc020000) {
LAB_006305e8:
      param_3 = puVar10[8] + *(int *)(param_1 + 0x20);
      uVar4 = FUN_00629b80(&param_3,4);
      *(ushort *)((int)puVar10 + 0x56) = uVar4;
    }
    else {
      if (puVar1 < (undefined *)0xc000002) {
        if (puVar1 != (undefined *)0xc000001) {
          if (puVar1 == (undefined *)0x9000000) {
            *(undefined **)
             (*(int *)(param_1 + 0x18) + *(int *)(puVar10[9] + *(int *)(param_1 + 0x20)) * 0x18) =
                 (&PTR_LAB_006dc76c)[uVar8 * 7];
          }
          else {
            if (puVar1 == (undefined *)0xa000000) {
              *(undefined2 *)(iVar11 + 0x18) = (undefined2)param_3;
            }
            else {
              if (puVar1 != (undefined *)0xb000000) {
                if (puVar1 == (undefined *)0xc000000) goto LAB_00630535;
                goto LAB_00630594;
              }
              *(undefined2 *)(iVar11 + 0x1a) = (undefined2)param_3;
            }
            *(undefined **)
             (*(int *)(param_1 + 0x18) + *(int *)(puVar10[9] + *(int *)(param_1 + 0x20)) * 0x18) =
                 (&PTR_LAB_006dc76c)[(uint)*(ushort *)((int)puVar10 + 0x52) * 7];
          }
          *puVar10 = 0;
          puVar10[0xc] = puVar10[0xc] & 0xfffffffd;
          *(undefined2 *)((int)puVar10 + 0x56) = 1;
          goto LAB_00630421;
        }
      }
      else {
        if (puVar1 != (undefined *)0xc000002) {
          if (puVar1 != (undefined *)0xc000003) {
            if (puVar1 != (undefined *)0xc000004) {
              if (puVar1 == (undefined *)0xc010000) goto LAB_00630453;
              goto LAB_00630594;
            }
            goto LAB_006304e5;
          }
          goto LAB_006304eb;
        }
LAB_006304ef:
        *(short *)((int)puVar10 + 0x56) = *(short *)((int)puVar10 + 0x56) + 1;
      }
LAB_006304f3:
      *(short *)((int)puVar10 + 0x56) = *(short *)((int)puVar10 + 0x56) + 1;
      puVar1 = (&PTR_DAT_006dc77c)[uVar8 * 7];
      if (((puVar1 == (undefined *)0xd000001) || (puVar1 == (undefined *)0xd000002)) ||
         ((puVar1 == (undefined *)0xd000003 || (puVar1 == (undefined *)0xd000004)))) {
        *(undefined2 *)((int)puVar10 + 0x52) = 0x9c;
        puVar10[0x16] = 0xd000000;
      }
      else {
        *(undefined2 *)((int)puVar10 + 0x52) = 0x94;
        puVar10[0x16] = 0xc000000;
      }
LAB_00630535:
      if (((&PTR_DAT_006dc77c)[(uint)*(ushort *)((int)puVar10 + 0x52) * 7] == (undefined *)0xd000000
          ) || ((&PTR_DAT_006dc77c)[(uint)*(ushort *)((int)puVar10 + 0x52) * 7] ==
                (undefined *)0xc000000)) {
        param_3 = puVar10[8] + *(int *)(param_1 + 0x20);
        uVar5 = FUN_00629b80(&param_3,4);
        *(undefined2 *)((int)puVar10 + 0x56) = uVar5;
      }
      uVar4 = *(ushort *)((int)puVar10 + 0x56);
    }
    iVar9 = (uint)uVar4 << 4;
    *puVar10 = 1;
  }
  else {
    if (puVar1 < (undefined *)0xd000005) {
      if (puVar1 == (undefined *)0xd000004) {
LAB_006304e5:
        *(undefined2 *)((int)puVar10 + 0x56) = 1;
LAB_006304eb:
        *(short *)((int)puVar10 + 0x56) = *(short *)((int)puVar10 + 0x56) + 1;
        goto LAB_006304ef;
      }
      if (puVar1 == (undefined *)0xd000000) goto LAB_00630535;
      if (puVar1 == (undefined *)0xd000001) goto LAB_006304f3;
      if (puVar1 == (undefined *)0xd000002) goto LAB_006304ef;
      if (puVar1 == (undefined *)0xd000003) goto LAB_006304eb;
    }
    else {
      if (puVar1 == (undefined *)0xd010000) {
LAB_00630453:
        param_3 = puVar10[8] + *(int *)(param_1 + 0x20);
        uVar4 = FUN_00629b80(&param_3,1);
        *(ushort *)((int)puVar10 + 0x56) = uVar4;
        iVar9 = (uint)uVar4 << 2;
        *puVar10 = 1;
        goto LAB_00630478;
      }
      if (puVar1 == (undefined *)0xd020000) goto LAB_006305e8;
      if ((puVar1 == (undefined *)0xe000000) || (puVar1 == (undefined *)0xf000000)) {
        *(undefined2 *)((int)puVar10 + 0x56) = 1;
        *(short *)(iVar11 + 0x34) = *(short *)(iVar11 + 0x34) + 1;
        *puVar10 = 0;
        puVar10[0xc] = puVar10[0xc] & 0xfffffffd;
        iVar9 = 4;
        goto LAB_00630480;
      }
    }
LAB_00630594:
    puVar2 = (&PTR_LAB_006dc76c)[uVar8 * 7];
    if ((((puVar2 == (undefined1 *)0x1) || (puVar2 == (undefined1 *)0x2)) ||
        (puVar2 == (undefined1 *)0x3)) || (puVar2 == &LAB_00f20000)) {
      iVar9 = 4;
    }
    else {
      iVar9 = 0;
    }
    iVar9 = *(int *)(&DAT_006dc774 + iVar7) * *(int *)(&DAT_006dc770 + iVar7) * iVar9;
    *(undefined2 *)((int)puVar10 + 0x56) = 1;
    *puVar10 = 1;
  }
LAB_00630478:
  puVar10[0xc] = puVar10[0xc] & 0xfffffffd;
  if (iVar9 != 0) {
LAB_00630480:
    uVar6 = (*(uint *)(iVar11 + 0xc) & 3) + (*(uint *)(iVar11 + 0xc) & 0xfffffffc);
    uVar6 = (uVar6 & 1) + (uVar6 & 0xfffffffe);
    uVar6 = (uVar6 & 3) + (uVar6 & 0xfffffffc);
    uVar6 = (uVar6 & 3) + (uVar6 & 0xfffffffc);
    iVar7 = (uVar6 & 3) + (uVar6 & 0xfffffffc);
    *(int *)(iVar11 + 0xc) = iVar7;
    puVar10[0x12] = iVar7;
    *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + iVar9;
    return 0;
  }
LAB_00630421:
  puVar10[0x12] = 0;
  return 0;
}

