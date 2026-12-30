// FUN_00544e7a at 00544e7a

void FUN_00544e7a(undefined4 param_1,undefined4 *param_2,float param_3,undefined4 *param_4)

{
  int *piVar1;
  int *_Src;
  undefined4 *_Src_00;
  uint uVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  int *_Dst;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int **ppiVar13;
  int *piVar14;
  int *unaff_EBX;
  int iVar15;
  int *unaff_ESI;
  float *pfVar16;
  undefined4 *puVar17;
  float *pfVar18;
  bool bVar19;
  float10 fVar20;
  undefined4 *unaff_retaddr;
  int *in_stack_00000020;
  uint in_stack_00000024;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  int *in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int *in_stack_00000054;
  int *in_stack_00000058;
  int *in_stack_0000005c;
  int *in_stack_00000060;
  int *in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int *in_stack_00000070;
  int *in_stack_00000074;
  undefined4 in_stack_0000007c;
  int *in_stack_00000080;
  undefined4 in_stack_00000084;
  int *in_stack_00000088;
  int in_stack_00000090;
  float in_stack_00000094;
  undefined4 in_stack_000000a0;
  int in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000ac;
  int in_stack_000000b4;
  int in_stack_000000b8;
  int in_stack_000000c4;
  undefined4 in_stack_000000cc;
  int in_stack_000000dc;
  int in_stack_000000e0;
  float *pfVar21;
  undefined4 *puVar22;
  int *piVar23;
  undefined4 *puStack_28;
  float fVar24;
  float fStack_20;
  int *piStack_18;
  int *piStack_14;
  float *pfStack_10;
  int *piStack_c;
  int *piStack_8;
  
  while( true ) {
    piStack_c = (int *)0x544e91;
    piStack_8 = unaff_EBX;
    (**(code **)*param_4)();
    piVar10 = in_stack_00000088;
    piVar5 = unaff_ESI;
    if (in_stack_00000088 != unaff_ESI) {
      piStack_c = (int *)&stack0x00000070;
      pfStack_10 = (float *)0x544eb2;
      FUN_00515280();
      piVar5 = in_stack_00000070;
    }
    in_stack_00000070 = piVar5;
    piStack_c = (undefined4 *)0x4;
    pfStack_10 = (float *)&stack0x00000074;
    piStack_14 = (int *)0x544eca;
    (**(code **)*param_2)();
    if (in_stack_0000006c == 0x28) {
      piStack_14 = (int *)0x544ed8;
      FUN_0051b760();
    }
    piStack_14 = (int *)0x544edf;
    FUN_0059ade0();
    piStack_14 = (int *)&DAT_00000004;
    piStack_18 = (int *)&stack0x00000060;
    (**(code **)*unaff_retaddr)();
    if (piVar10 == unaff_ESI) {
      fStack_20 = 7.742875e-39;
      (**(code **)(*piStack_8 + 0xc))();
    }
    else {
      in_stack_00000054 =
           *(int **)(in_stack_000000dc + *(int *)(in_stack_000000e0 + in_stack_00000090 * 4) * 4);
      (**(code **)(*in_stack_00000054 + 0x18))();
      puVar4 = (undefined4 *)FUN_0059af90();
      bVar19 = DAT_0075e73c != unaff_ESI;
      if (bVar19) {
        fStack_20 = 7.742684e-39;
        EnterCriticalSection(DAT_0079d2b8);
      }
      fStack_20 = 1.12104e-44;
      piVar5 = (int *)(**(code **)(*(int *)*puVar4 + 4))();
      if (piVar5 == unaff_ESI) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if ((int *)(uint)bVar19 != unaff_ESI) {
        puStack_28 = (undefined4 *)0x544fa4;
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (piVar5 == unaff_ESI) {
        piVar5 = (int *)0x0;
      }
      else {
        *piVar5 = (int)unaff_ESI;
        piVar5[1] = (int)unaff_ESI;
      }
      puStack_28 = piStack_c;
      in_stack_00000060 = piVar5;
      FUN_0051d250(*(undefined4 *)(*(int *)(in_stack_000000c4 + 8) + 0x204));
    }
    if ((in_stack_00000048 == (int *)0x2) || (piVar5 = unaff_ESI, in_stack_00000048 == (int *)0x1))
    {
      puStack_28 = &stack0x00000054;
      (**(code **)*pfStack_10)();
      if (piVar10 == unaff_ESI) {
        (**(code **)(*piStack_18 + 0xc))();
        piVar5 = in_stack_00000054;
      }
      else {
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar19 = DAT_0075e73c != unaff_ESI;
        if (bVar19) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        piVar10 = (int *)(**(code **)(*(int *)*puVar4 + 4))(8);
        if (piVar10 == unaff_ESI) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if ((int *)(uint)bVar19 != unaff_ESI) {
          puStack_28 = (undefined4 *)0x545075;
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (piVar10 == unaff_ESI) {
          piVar10 = (int *)0x0;
        }
        else {
          *piVar10 = (int)unaff_ESI;
          piVar10[1] = (int)unaff_ESI;
        }
        puStack_28 = piStack_c;
        in_stack_00000064 = piVar10;
        FUN_0051d2f0(*(undefined4 *)(*(int *)(in_stack_000000c4 + 8) + 0x204));
        piVar5 = in_stack_00000054;
      }
    }
    in_stack_00000054 = piVar5;
    puStack_28 = &stack0x00000068;
    (**(code **)*pfStack_10)();
    piVar10 = in_stack_00000060;
    puVar4 = (undefined4 *)FUN_0059b040();
    bVar19 = DAT_0075e73c != unaff_ESI;
    if (bVar19) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar22 = (undefined4 *)((int)piVar10 * 200);
    piVar5 = (int *)(**(code **)(*(int *)*puVar4 + 4))();
    if (piVar5 == unaff_ESI) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if ((int *)(uint)bVar19 != unaff_ESI) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    in_stack_0000005c = unaff_ESI;
    if ((piVar5 != unaff_ESI) && (in_stack_0000005c = piVar5, (int)unaff_ESI <= (int)piVar10 + -1))
    {
      piVar5 = piVar5 + 6;
      do {
        piVar5[1] = (int)unaff_ESI;
        *piVar5 = (int)unaff_ESI;
        piVar5[-1] = (int)unaff_ESI;
        piVar5[-2] = (int)unaff_ESI;
        piVar5[-3] = (int)unaff_ESI;
        piVar5[-4] = (int)unaff_ESI;
        piVar5[-5] = (int)unaff_ESI;
        piVar5[-6] = (int)unaff_ESI;
        piVar5 = piVar5 + 0x32;
        piVar10 = (int *)((int)piVar10 + -1);
      } while (piVar10 != (int *)0x0);
    }
    if (in_stack_00000080 != unaff_ESI) {
      FUN_00401420();
      in_stack_00000080 = unaff_ESI;
    }
    puVar4 = (undefined4 *)FUN_0059b110(&stack0x00000088);
    puVar17 = (undefined4 *)((int)in_stack_00000058 << 6);
    bVar19 = DAT_0075e73c != unaff_ESI;
    if (bVar19) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    piVar10 = (int *)(**(code **)(*(int *)*puVar4 + 4))(puVar17,8);
    in_stack_0000005c = piVar10;
    if (piVar10 == unaff_ESI) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if ((int *)(uint)bVar19 != unaff_ESI) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (in_stack_00000080 != unaff_ESI) {
      FUN_00401420();
      in_stack_00000080 = unaff_ESI;
    }
    fVar6 = (float)(in_stack_00000050 << 6);
    (**(code **)*puStack_28)();
    piStack_c = unaff_ESI;
    if (unaff_ESI < in_stack_00000048) {
      iVar15 = 0;
      pfStack_10 = (float *)(in_stack_00000054 + 8);
      do {
        pfVar21 = pfStack_10;
        pfVar16 = pfStack_10 + -8;
        pfVar18 = (float *)(in_stack_0000004c + 0x20 + iVar15);
        for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
          *pfVar18 = *pfVar16;
          pfVar16 = pfVar16 + 1;
          pfVar18 = pfVar18 + 1;
        }
        fStack_20 = *pfStack_10;
        fVar24 = pfStack_10[-4];
        puStack_28 = (undefined4 *)pfStack_10[-8];
        fVar3 = (float)puStack_28 * (float)puStack_28 + fVar24 * fVar24 + fStack_20 * fStack_20;
        fVar20 = (float10)FUN_00407c80(fVar3);
        *(float *)(in_stack_0000004c + 0xa0 + iVar15) = (float)fVar20;
        fVar20 = (float10)FUN_00407c80(fVar3);
        *(float *)(in_stack_0000004c + 0xb8 + iVar15) = (float)fVar20;
        fVar20 = (float10)FUN_00407c80(fVar3);
        fVar20 = (float10)1.0 / (fVar20 + (float10)1.1920929e-07);
        *(float *)(in_stack_0000004c + 0x60 + iVar15) = (float)((float10)(float)puStack_28 * fVar20)
        ;
        *(float *)(in_stack_0000004c + 0x70 + iVar15) = (float)(fVar20 * (float10)fVar24);
        *(float *)(in_stack_0000004c + 0x80 + iVar15) = (float)(fVar20 * (float10)fStack_20);
        fStack_20 = pfVar21[1];
        fVar24 = pfVar21[-3];
        puStack_28 = (undefined4 *)pfVar21[-7];
        fVar3 = (float)puStack_28 * (float)puStack_28 + fVar24 * fVar24 + fStack_20 * fStack_20;
        fVar20 = (float10)FUN_00407c80(fVar3);
        if ((float10)*(float *)(in_stack_0000004c + 0xa0 + iVar15) < fVar20) {
          fVar20 = (float10)FUN_00407c80(fVar3);
          *(float *)(in_stack_0000004c + 0xa0 + iVar15) = (float)fVar20;
        }
        fVar20 = (float10)FUN_00407c80(fVar3);
        *(float *)(in_stack_0000004c + 0xbc + iVar15) = (float)fVar20;
        fVar20 = (float10)FUN_00407c80(fVar3);
        fVar20 = (float10)1.0 / (fVar20 + (float10)1.1920929e-07);
        *(float *)(in_stack_0000004c + 100 + iVar15) = (float)((float10)(float)puStack_28 * fVar20);
        *(float *)(in_stack_0000004c + 0x74 + iVar15) = (float)(fVar20 * (float10)fVar24);
        *(float *)(in_stack_0000004c + 0x84 + iVar15) = (float)(fVar20 * (float10)fStack_20);
        fStack_20 = pfVar21[2];
        fVar24 = pfVar21[-2];
        puStack_28 = (undefined4 *)pfVar21[-6];
        fVar3 = (float)puStack_28 * (float)puStack_28 + fVar24 * fVar24 + fStack_20 * fStack_20;
        fVar20 = (float10)FUN_00407c80(fVar3);
        if ((float10)*(float *)(in_stack_0000004c + 0xa0 + iVar15) < fVar20) {
          fVar20 = (float10)FUN_00407c80(fVar3);
          *(float *)(in_stack_0000004c + 0xa0 + iVar15) = (float)fVar20;
        }
        fVar20 = (float10)FUN_00407c80(fVar3);
        *(float *)(in_stack_0000004c + 0xc0 + iVar15) = (float)fVar20;
        fVar20 = (float10)FUN_00407c80(fVar3);
        fVar20 = (float10)1.0 / (fVar20 + (float10)1.1920929e-07);
        fStack_20 = (float)(fVar20 * (float10)fStack_20);
        *(float *)(in_stack_0000004c + 0x68 + iVar15) = (float)((float10)(float)puStack_28 * fVar20)
        ;
        *(float *)(in_stack_0000004c + 0x78 + iVar15) = (float)(fVar20 * (float10)fVar24);
        *(float *)(in_stack_0000004c + 0x88 + iVar15) = fStack_20;
        *(float *)(in_stack_0000004c + 0xa0 + iVar15) =
             (float)in_stack_00000020 * *(float *)(in_stack_0000004c + 0xa0 + iVar15);
        piStack_14 = (int *)_rand();
        fVar24 = (float)(int)piStack_14;
        if ((int)piStack_14 < 0) {
          fVar24 = fVar24 + 4.2949673e+09;
        }
        *(float *)(in_stack_0000004c + 0xa8 + iVar15) = fVar24 * 3.051851e-05;
        piStack_14 = (int *)_rand();
        fVar24 = (float)(int)piStack_14;
        if ((int)piStack_14 < 0) {
          fVar24 = fVar24 + 4.2949673e+09;
        }
        *(float *)(in_stack_0000004c + 0xac + iVar15) = fVar24 * 3.051851e-05;
        piStack_14 = (int *)_rand();
        fVar24 = (float)(int)piStack_14;
        if ((int)piStack_14 < 0) {
          fVar24 = fVar24 + 4.2949673e+09;
        }
        *(float *)(in_stack_0000004c + 0xb0 + iVar15) = fVar24 * 3.051851e-05;
        iVar11 = _rand();
        fVar24 = (float)iVar11;
        if (iVar11 < 0) {
          fVar24 = fVar24 + 4.2949673e+09;
        }
        *(float *)(in_stack_0000004c + 0xb4 + iVar15) = fVar24 * 3.051851e-05;
        piVar1 = (int *)DAT_0075a2b0[1];
        iVar11 = (*(int *)(in_stack_000000a4 + 0x17c) - *(int *)(in_stack_000000a4 + 0x178)) / 0x58;
        piVar5 = DAT_0075a2b0 + 1;
        piStack_18 = DAT_0075a2b0;
        piStack_14 = DAT_0075a2b0 + 3;
        if (piVar1 == (int *)DAT_0075a2b0[3]) {
          iVar12 = (int)piVar1 - *DAT_0075a2b0 >> 2;
          piVar14 = (int *)&stack0xffffffe4;
          if (iVar12 != 0) {
            piVar14 = (int *)&stack0xffffffd4;
          }
          piVar14 = (int *)(*piVar14 + iVar12);
          if (piVar14 == (int *)0x0) {
            _Dst = (int *)0x0;
          }
          else {
            _Dst = (int *)FUN_004eea60((int)piVar14 * 4);
          }
          _Src = (int *)*piStack_18;
          piVar23 = _Dst;
          if (piVar1 != _Src) {
            pvVar8 = _memmove(_Dst,_Src,(int)piVar1 - (int)_Src);
            _Dst = (int *)((int)pvVar8 + ((int)piVar1 - (int)_Src));
          }
          *_Dst = iVar11;
          if (*piStack_18 != 0) {
            FUN_0059ade0();
          }
          *piStack_18 = (int)piVar23;
          *piVar5 = (int)(_Dst + 1);
          *piStack_14 = (int)(piVar23 + (int)piVar14);
        }
        else {
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar11;
          }
          *piVar5 = *piVar5 + 4;
        }
        piVar1 = DAT_0075a2a8;
        puVar4 = (undefined4 *)DAT_0075a2a8[1];
        piStack_18 = DAT_0075a2a8 + 1;
        piVar5 = DAT_0075a2a8 + 3;
        if (puVar4 == (undefined4 *)DAT_0075a2a8[3]) {
          piStack_14 = (int *)0x1;
          iVar11 = (int)puVar4 - *DAT_0075a2a8 >> 2;
          ppiVar13 = &piStack_14;
          if (iVar11 != 0) {
            ppiVar13 = (int **)&stack0xffffffe4;
          }
          piVar14 = (int *)((int)*ppiVar13 + iVar11);
          if (piVar14 == (int *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            puVar7 = (undefined4 *)FUN_004eea60((int)piVar14 * 4);
          }
          _Src_00 = (undefined4 *)*piVar1;
          puVar9 = puVar7;
          if (puVar4 != _Src_00) {
            pvVar8 = _memmove(puVar7,_Src_00,(int)puVar4 - (int)_Src_00);
            puVar9 = (undefined4 *)((int)pvVar8 + ((int)puVar4 - (int)_Src_00));
          }
          *puVar9 = piStack_c;
          if (*piVar1 != 0) {
            FUN_0059ade0();
          }
          *piStack_18 = (int)(puVar9 + 1);
          *piVar1 = (int)puVar7;
          *piVar5 = (int)(puVar7 + (int)piVar14);
        }
        else {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = piStack_c;
          }
          *piStack_18 = *piStack_18 + 4;
        }
        FUN_0051f2a0();
        fVar24 = in_stack_00000094 + *(float *)(in_stack_0000004c + 0xa0 + iVar15);
        fVar3 = in_stack_00000094 - *(float *)(in_stack_0000004c + 0xa0 + iVar15);
        if (*(float *)(in_stack_000000a4 + 0x18c) < fVar24) {
          *(float *)(in_stack_000000a4 + 0x18c) = fVar24;
        }
        if (fVar3 < *(float *)(in_stack_000000a4 + 0x188)) {
          *(float *)(in_stack_000000a4 + 0x188) = fVar3;
        }
        pfStack_10 = pfStack_10 + 0x10;
        *(undefined4 *)(in_stack_0000004c + 0x50 + iVar15) =
             *(undefined4 *)(in_stack_0000004c + 0xb8 + iVar15);
        *(undefined4 *)(in_stack_0000004c + 0x54 + iVar15) =
             *(undefined4 *)(in_stack_0000004c + 0xbc + iVar15);
        *(undefined4 *)(in_stack_0000004c + 0x58 + iVar15) =
             *(undefined4 *)(in_stack_0000004c + 0xc0 + iVar15);
        *(undefined4 *)(in_stack_0000004c + 0x5c + iVar15) =
             *(undefined4 *)(in_stack_0000004c + 0xc4 + iVar15);
        piStack_c = (int *)((int)piStack_c + 1);
        iVar15 = iVar15 + 200;
      } while (piStack_c < in_stack_00000048);
    }
    piVar5 = (int *)0x0;
    in_stack_00000020 = (int *)0x0;
    if (in_stack_00000048 != (int *)0x0) {
      iVar15 = 0;
      do {
        iVar11 = in_stack_0000004c;
        if ((float)in_stack_00000020 < *(float *)(iVar15 + 0xa0 + in_stack_0000004c)) {
          in_stack_00000020 = *(int **)(iVar15 + 0xa0 + in_stack_0000004c);
        }
        FUN_0051f2a0();
        *(int **)(iVar15 + 0xb8 + iVar11) = in_stack_00000080;
        piVar5 = (int *)((int)piVar5 + 1);
        *(undefined4 *)(iVar15 + 0xbc + in_stack_0000004c) = in_stack_00000084;
        *(int **)(iVar15 + 0xc0 + in_stack_0000004c) = in_stack_00000088;
        iVar15 = iVar15 + 200;
      } while (piVar5 < in_stack_00000048);
    }
    iVar15 = in_stack_000000a4;
    fVar24 = (float)in_stack_00000020 * (float)in_stack_00000020 * 5000.0;
    if (fVar24 < param_3) {
      param_3 = fVar24;
    }
    if (*(float *)(in_stack_000000a4 + 0x1a0) < param_3) {
      *(float *)(in_stack_000000a4 + 0x1a0) = param_3;
    }
    FUN_0059ade0();
    if (in_stack_00000050 == 0) {
      in_stack_0000002c = 0;
      in_stack_00000024 = 0;
      FUN_0059ade0();
      in_stack_0000004c = 0;
    }
    else {
      in_stack_0000002c =
           *(int *)(in_stack_000000b4 + *(int *)(in_stack_000000b8 + in_stack_00000068 * 4) * 4);
      iVar11 = *(int *)(*(int *)(in_stack_0000002c + 4) + 4) + in_stack_0000002c;
      EnterCriticalSection(DAT_0079d2b0);
      piVar5 = (int *)(iVar11 + 8);
      *piVar5 = *piVar5 + 1;
      LeaveCriticalSection(DAT_0079d2b0);
      iVar11 = in_stack_0000002c;
      piVar5 = (int *)FUN_00525210();
      iVar11 = (**(code **)(*piVar5 + 4))(*(undefined4 *)(iVar11 + 8));
      in_stack_00000024 = (uint)((*(uint *)(iVar11 + 0x20) & 0x24) != 0);
    }
    iVar11 = *(int *)(iVar15 + 0x17c);
    if (iVar11 == *(int *)(iVar15 + 0x184)) {
      FUN_00548410(iVar15 + 0x178,iVar11,&piStack_8,1,1);
    }
    else {
      if (iVar11 != 0) {
        FUN_005487a0();
      }
      *(int *)(iVar15 + 0x17c) = *(int *)(iVar15 + 0x17c) + 0x58;
    }
    in_stack_00000064 = (int *)((int)in_stack_00000064 + 1);
    if (in_stack_00000074 <= in_stack_00000064) {
      do {
        in_stack_0000005c = (int *)((int)in_stack_0000005c + 1);
        if (in_stack_00000058 <= in_stack_0000005c) {
          iVar15 = *(int *)(puVar22[1] + 4);
          piVar10 = (int *)(iVar15 + 8 + (int)puVar22);
          *piVar10 = *piVar10 + -1;
          puVar22 = (undefined4 *)(iVar15 + 4 + (int)puVar22);
          uVar2 = puVar22[1];
          if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
            if ((int)uVar2 < 0) {
              (**(code **)*puVar22)(0);
              return;
            }
            (**(code **)*puVar22)(1);
          }
          return;
        }
        ppiVar13 = &piStack_8;
        for (iVar15 = 0x16; iVar15 != 0; iVar15 = iVar15 + -1) {
          *ppiVar13 = (int *)0x0;
          ppiVar13 = ppiVar13 + 1;
        }
        (**(code **)*puVar22)(&stack0x00000028,4);
        in_stack_00000074 = in_stack_00000020;
        (**(code **)*puVar17)(&stack0x0000006c,4);
        in_stack_00000064 = (int *)0x0;
      } while (in_stack_00000074 == (int *)0x0);
    }
    in_stack_00000028 = in_stack_0000007c;
    puVar7 = &stack0x00000068;
    (**(code **)*puVar22)(puVar7,4);
    puVar4 = &param_2;
    (**(code **)*puVar17)(puVar4,0x14);
    ppiVar13 = &piStack_18;
    (**(code **)*piVar10)(ppiVar13,4);
    puVar22 = (undefined4 *)&stack0xffffffe4;
    (**(code **)*puVar7)(puVar22,4);
    pfVar21 = &fStack_20;
    (**(code **)*puVar4)(pfVar21,4);
    puVar4 = (undefined4 *)&stack0xffffffdc;
    (*(code *)**ppiVar13)(puVar4,4);
    (**(code **)*puVar22)(&puStack_28,4);
    (**(code **)*pfVar21)(&stack0xffffffd4,4);
    if ((float)in_stack_00000064[100] < fVar6) {
      in_stack_00000064[100] = (int)fVar6;
    }
    unaff_ESI = (int *)0x0;
    (**(code **)*puVar4)(&stack0x00000020,4);
    puVar4 = (undefined4 *)FUN_0059b110();
    unaff_retaddr = (undefined4 *)(in_stack_000000a8 * 8);
    bVar19 = DAT_0075e73c != (int *)0x0;
    if (bVar19) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    unaff_EBX = (int *)(**(code **)(*(int *)*puVar4 + 4))();
    if (unaff_EBX == (int *)0x0) break;
    if (bVar19) {
      piStack_8 = (int *)0x544e63;
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (in_stack_000000ac != 0) {
      FUN_00401420();
      FUN_0041d151();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

