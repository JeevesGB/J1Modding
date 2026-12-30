// FUN_0041c870 at 0041c870

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0041c870(undefined4 *****param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 ******ppppppuVar3;
  undefined4 ***pppuVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 ***pppuVar8;
  undefined4 *unaff_ESI;
  undefined4 *****pppppuVar9;
  undefined4 ****ppppuVar10;
  bool bVar11;
  undefined4 ******ppppppuVar12;
  undefined4 ****ppppuVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint *puVar17;
  undefined4 *****pppppuVar18;
  undefined4 ****ppppuStack_10c;
  undefined1 *puStack_108;
  undefined4 *puStack_104;
  undefined4 ***pppuStack_100;
  undefined4 *****pppppuStack_fc;
  undefined4 ******ppppppuVar19;
  undefined4 *****local_f0;
  undefined4 **ppuStack_ec;
  undefined4 **ppuStack_e8;
  int iStack_e4;
  int iStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  undefined4 ****ppppuStack_d4;
  undefined4 ****ppppuStack_d0;
  undefined4 ****ppppuStack_cc;
  undefined4 ****ppppuStack_c8;
  undefined4 ****ppppuStack_c4;
  undefined4 ****ppppuStack_c0;
  undefined4 ****ppppuStack_bc;
  undefined4 ****ppppuStack_b8;
  undefined4 ****ppppuStack_b4;
  undefined4 ****ppppuStack_b0;
  undefined4 ****ppppuStack_ac;
  undefined4 ****ppppuStack_a8;
  undefined4 ****ppppuStack_a4;
  undefined4 ****ppppuStack_a0;
  undefined4 ***pppuStack_9c;
  undefined1 auStack_90 [12];
  undefined4 local_84 [29];
  undefined4 ****ppppuStack_10;
  undefined4 local_4;
  
  pppppuStack_fc = param_1;
  local_4 = DAT_0070374c;
  pppuStack_100 = (undefined4 ***)0x41c891;
  thunk_FUN_01060230();
  pppppuStack_fc = (undefined4 *****)(*(int *)(SUB_0075dc74 + 0x6c) + 0x30);
  pppuStack_100 = (undefined4 ***)0x6ee00c;
  puStack_104 = (undefined4 *)0x41c8ab;
  FUN_0059c000();
  pppppuStack_fc = &local_f0;
  pppuStack_100 = (undefined4 ****)0x0;
  puStack_104 = local_84;
  puStack_108 = (undefined1 *)0x41c8c8;
  iVar2 = (**(code **)**(undefined4 **)(SUB_0075dc74 + 0x28))();
  if (iVar2 == 0) {
    puStack_108 = auStack_90;
    ppppuStack_10c = (undefined4 ****)0x6edfec;
    FUN_0059ad40();
    return 0;
  }
  puStack_108 = (undefined1 *)0x4;
  ppppuStack_10c = &ppppuStack_d4;
  (*(code *)**pppppuStack_fc)();
  uStack_d8 = 0;
  if (uStack_dc != 0) {
    do {
      pppuVar4 = DAT_0075e02c;
      pppuVar8 = (undefined4 ***)((int)DAT_0075e02c + 1);
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = pppuVar8;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      pppppuStack_fc = (undefined4 ******)0x0;
      ppppppuVar19 = (undefined4 ******)0x0;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = pppuVar8;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      local_f0 = (undefined4 ******)0x0;
      ppuStack_ec = (undefined4 ***)0x0;
      DAT_0075e02c = pppuVar8;
      (**(code **)*puStack_104)(&ppuStack_e8,4);
      (*(code *)**ppppuStack_10c)(&ppppuStack_a4,4);
      pppuStack_100 = (undefined4 ****)0x0;
      if ((undefined4 ****)pppuStack_9c != (undefined4 ****)0x0) {
        do {
          pppppuVar9 = &ppppuStack_b0;
          (**(code **)*puStack_104)(pppppuVar9,4);
          pppppuVar18 = &ppppuStack_bc;
          (*(code *)**ppppuStack_10c)(pppppuVar18,4);
          puVar17 = &uStack_d8;
          (**(code **)*unaff_ESI)(puVar17,4);
          pppuVar8 = &ppuStack_ec;
          (*(code *)**pppppuVar9)(pppuVar8,4);
          ppppppuVar3 = &local_f0;
          (*(code *)**pppppuVar18)(ppppppuVar3,4);
          puVar16 = (undefined4 *)&stack0xffffff0c;
          (**(code **)*puVar17)(puVar16,4);
          puVar15 = (undefined4 *)&stack0xffffff0c;
          (*(code *)**pppuVar8)(puVar15,4);
          puVar14 = (undefined4 *)&stack0xffffff08;
          (*(code *)**ppppppuVar3)(puVar14,4);
          ppppppuVar3 = &pppppuStack_fc;
          (**(code **)*puVar16)(ppppppuVar3,4);
          ppppuVar13 = &pppuStack_100;
          (**(code **)*puVar15)(ppppuVar13,4);
          ppppppuVar12 = &local_f0;
          (**(code **)*puVar14)(ppppppuVar12,4);
          (*(code *)**ppppppuVar3)(&puStack_104,4);
          (*(code *)**ppppuVar13)(&puStack_108,4);
          (*(code *)**ppppppuVar12)(&ppppuStack_10c,4);
          if (ppppppuVar19 == (undefined4 ******)local_f0) {
            iStack_e4 = 1;
            iStack_e0 = ((int)ppppppuVar19 - (int)pppppuStack_fc) / 0x38;
            piVar5 = &iStack_e4;
            if (iStack_e0 != 0) {
              piVar5 = &iStack_e0;
            }
            iVar2 = *piVar5 + iStack_e0;
            if (iVar2 == 0) {
              ppppppuVar3 = (undefined4 ******)0x0;
            }
            else {
              ppppppuVar3 = (undefined4 ******)FUN_004eea60(iVar2 * 0x38);
            }
            ppppppuVar19 = (undefined4 ******)thunk_FUN_0105f220();
            if (ppppppuVar19 != (undefined4 ******)0x0) {
              *ppppppuVar19 = (undefined4 *****)ppppuStack_d4;
              ppppppuVar19[1] = (undefined4 *****)ppppuStack_d0;
              ppppppuVar19[2] = (undefined4 *****)ppppuStack_cc;
              ppppppuVar19[3] = (undefined4 *****)ppppuStack_c8;
              ppppppuVar19[4] = (undefined4 *****)ppppuStack_c4;
              ppppppuVar19[5] = (undefined4 *****)ppppuStack_c0;
              ppppppuVar19[6] = (undefined4 *****)ppppuStack_bc;
              ppppppuVar19[7] = (undefined4 *****)ppppuStack_b8;
              ppppppuVar19[8] = (undefined4 *****)ppppuStack_b4;
              ppppppuVar19[9] = (undefined4 *****)ppppuStack_b0;
              ppppppuVar19[10] = (undefined4 *****)ppppuStack_ac;
              ppppppuVar19[0xb] = (undefined4 *****)ppppuStack_a8;
              ppppppuVar19[0xc] = (undefined4 *****)ppppuStack_a4;
              ppppppuVar19[0xd] = (undefined4 *****)ppppuStack_a0;
            }
            if ((undefined4 ******)pppppuStack_fc != (undefined4 ******)0x0) {
              FUN_0059ade0();
            }
            local_f0 = ppppppuVar3 + iVar2 * 0xe;
            param_1 = (undefined4 *****)ppppuStack_10;
            pppppuStack_fc = ppppppuVar3;
          }
          else if (ppppppuVar19 != (undefined4 ******)0x0) {
            *ppppppuVar19 = (undefined4 *****)ppppuStack_d4;
            ppppppuVar19[1] = (undefined4 *****)ppppuStack_d0;
            ppppppuVar19[2] = (undefined4 *****)ppppuStack_cc;
            ppppppuVar19[3] = (undefined4 *****)ppppuStack_c8;
            ppppppuVar19[4] = (undefined4 *****)ppppuStack_c4;
            ppppppuVar19[5] = (undefined4 *****)ppppuStack_c0;
            ppppppuVar19[6] = (undefined4 *****)ppppuStack_bc;
            ppppppuVar19[7] = (undefined4 *****)ppppuStack_b8;
            ppppppuVar19[8] = (undefined4 *****)ppppuStack_b4;
            ppppppuVar19[9] = (undefined4 *****)ppppuStack_b0;
            ppppppuVar19[10] = (undefined4 *****)ppppuStack_ac;
            ppppppuVar19[0xb] = (undefined4 *****)ppppuStack_a8;
            ppppppuVar19[0xc] = (undefined4 *****)ppppuStack_a4;
            ppppppuVar19[0xd] = (undefined4 *****)ppppuStack_a0;
          }
          ppppppuVar19 = ppppppuVar19 + 0xe;
          pppuStack_100 = (undefined4 ***)((int)pppuStack_100 + 1);
        } while (pppuStack_100 < pppuStack_9c);
      }
      FUN_0041ce90(&pppppuStack_fc);
      ppppuVar13 = param_1[3];
      if (ppppuVar13 == param_1[5]) {
        iStack_e4 = ((int)ppppuVar13 - (int)param_1[2]) / 0x18;
        iStack_e0 = 1;
        piVar5 = &iStack_e0;
        if (iStack_e4 != 0) {
          piVar5 = &iStack_e4;
        }
        iVar2 = *piVar5 + iStack_e4;
        if (iVar2 == 0) {
          pppuStack_100 = (undefined4 ****)0x0;
        }
        else {
          pppuStack_100 = (undefined4 ***)FUN_004eea60(iVar2 * 0x18);
        }
        pppppuVar9 = (undefined4 *****)ppppuStack_10;
        piVar5 = (int *)thunk_FUN_0105f370(ppppuVar13);
        if (piVar5 != (int *)0x0) {
          if (pppuVar4 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          iVar7 = ((int)ppppppuVar19 - (int)pppppuStack_fc) / 0x38;
          iVar6 = 0;
          bVar11 = pppuVar4 == DAT_007181d4;
          *piVar5 = 0;
          piVar5[1] = 0;
          piVar5[2] = (int)pppuVar4;
          if (bVar11) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          piVar5[3] = 0;
          if (iVar7 != 0) {
            iVar6 = FUN_004eea60(iVar7 * 0x38);
          }
          *piVar5 = iVar6;
          piVar5[1] = iVar6;
          piVar5[3] = iVar6 + iVar7 * 0x38;
          iVar7 = thunk_FUN_0105f220();
          piVar5[1] = iVar7;
          piVar5[4] = (int)ppuStack_ec;
          piVar5[5] = (int)ppuStack_e8;
          pppppuVar9 = (undefined4 *****)ppppuStack_10;
        }
        ppppuVar13 = pppppuVar9[3];
        ppppuVar10 = pppppuVar9[2];
        pppppuVar9 = (undefined4 *****)ppppuStack_10;
        for (; ppppuStack_10 = pppppuVar9, ppppuVar10 != ppppuVar13; ppppuVar10 = ppppuVar10 + 6) {
          if (*ppppuVar10 != (undefined4 ***)0x0) {
            FUN_0059ade0();
          }
          pppppuVar9 = (undefined4 *****)ppppuStack_10;
        }
        if (pppppuVar9[2] != (undefined4 ****)0x0) {
          FUN_0059ade0();
        }
        pppppuVar9[2] = (undefined4 ****)pppuStack_100;
        pppppuVar9[3] = (undefined4 ****)(piVar5 + 6);
        pppppuVar9[5] = (undefined4 ****)(pppuStack_100 + iVar2 * 6);
        param_1 = (undefined4 *****)ppppuStack_10;
      }
      else {
        if (ppppuVar13 != (undefined4 ****)0x0) {
          if (pppuVar4 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          iVar2 = ((int)ppppppuVar19 - (int)pppppuStack_fc) / 0x38;
          pppuVar8 = (undefined4 ***)0x0;
          bVar11 = pppuVar4 == DAT_007181d4;
          *ppppuVar13 = (undefined4 ***)0x0;
          ppppuVar13[1] = (undefined4 ***)0x0;
          ppppuVar13[2] = pppuVar4;
          if (bVar11) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          ppppuVar13[3] = (undefined4 ***)0x0;
          if (iVar2 != 0) {
            pppuVar8 = (undefined4 ***)FUN_004eea60(iVar2 * 0x38);
          }
          *ppppuVar13 = pppuVar8;
          ppppuVar13[1] = pppuVar8;
          ppppuVar13[3] = pppuVar8 + iVar2 * 0xe;
          pppuVar4 = (undefined4 ***)thunk_FUN_0105f220();
          ppppuVar13[1] = pppuVar4;
          ppppuVar13[4] = (undefined4 ***)ppuStack_ec;
          ppppuVar13[5] = (undefined4 ***)ppuStack_e8;
          param_1 = (undefined4 *****)ppppuStack_10;
        }
        param_1[3] = param_1[3] + 6;
      }
      if ((undefined4 ******)pppppuStack_fc != (undefined4 ******)0x0) {
        FUN_0059ade0();
      }
      uStack_d8 = uStack_d8 + 1;
    } while (uStack_d8 < uStack_dc);
  }
  iVar2 = *(int *)(puStack_104[1] + 4);
  piVar5 = (int *)(iVar2 + 8 + (int)puStack_104);
  *piVar5 = *piVar5 + -1;
  puVar16 = (undefined4 *)(iVar2 + 4 + (int)puStack_104);
  uVar1 = puVar16[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*puVar16)(0);
    }
    else {
      (**(code **)*puVar16)(1);
    }
  }
  return 1;
}

