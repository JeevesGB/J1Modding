// FUN_005cdede at 005cdede

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005cdede(void)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *piVar7;
  BOOL BVar8;
  uint uVar9;
  int unaff_EBP;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + 0x70) = DAT_0070374c;
  iVar4 = __expandlocale(*(undefined4 *)(unaff_EBP + 0x7c),unaff_EBP + -0x14,unaff_EBP + -0x138,
                         unaff_EBP + -0x11c);
  uVar6 = 0;
  if (iVar4 != 0) {
    iVar4 = FUN_005d5330(unaff_EBP + -0x14,(&DAT_0070350c)[unaff_ESI * 3]);
    if (iVar4 == 0) {
      uVar6 = (&DAT_0070350c)[unaff_ESI * 3];
    }
    else {
      iVar4 = FUN_005cd6d0(unaff_EBP + -0x14);
      pvVar5 = _malloc(iVar4 + 1);
      *(void **)(unaff_EBP + -0x124) = pvVar5;
      uVar6 = 0;
      if (pvVar5 != (void *)0x0) {
        *(undefined4 *)(unaff_EBP + -0x120) = (&DAT_0070350c)[unaff_ESI * 3];
        puVar1 = &DAT_00724cd0 + unaff_ESI;
        *(uint *)(unaff_EBP + -0x13c) = *puVar1;
        *(undefined **)(unaff_EBP + -0x118) = &DAT_00724cf0 + unaff_ESI * 6;
        FUN_005d1ea0(unaff_EBP + -0x14c,&DAT_00724cf0 + unaff_ESI * 6,6);
        *(int *)(unaff_EBP + -0x128) = DAT_00724ce8;
        uVar6 = FUN_005d2cb0(*(undefined4 *)(unaff_EBP + -0x124),unaff_EBP + -0x14);
        (&DAT_0070350c)[unaff_ESI * 3] = uVar6;
        *puVar1 = (uint)*(ushort *)(unaff_EBP + -0x138);
        FUN_005d1ea0(*(undefined4 *)(unaff_EBP + -0x118),unaff_EBP + -0x138,6);
        iVar4 = DAT_007033f0;
        uVar9 = DAT_00703b80;
        if (unaff_ESI == 2) {
          DAT_00724ce8 = *(int *)(unaff_EBP + -0x11c);
          *(undefined4 *)(unaff_EBP + -0x118) = 0;
          *(undefined4 *)(unaff_EBP + -300) = DAT_007033f4;
          piVar7 = &DAT_007033d0;
          do {
            if (*(int *)(unaff_EBP + -0x11c) == *piVar7) {
              iVar3 = *(int *)(unaff_EBP + -0x118);
              if (iVar3 != 0) {
                DAT_007033d0 = (&DAT_007033d0)[iVar3 * 2];
                DAT_007033d4 = (&DAT_007033d4)[iVar3 * 2];
                (&DAT_007033d0)[iVar3 * 2] = iVar4;
                (&DAT_007033d4)[iVar3 * 2] = *(undefined4 *)(unaff_EBP + -300);
              }
              break;
            }
            iVar3 = *piVar7;
            *(int *)(unaff_EBP + -0x118) = *(int *)(unaff_EBP + -0x118) + 1;
            *piVar7 = iVar4;
            *(int *)(unaff_EBP + -0x144) = iVar3;
            iVar3 = piVar7[1];
            piVar7[1] = *(int *)(unaff_EBP + -300);
            iVar4 = *(int *)(unaff_EBP + -0x144);
            piVar7 = piVar7 + 2;
            *(int *)(unaff_EBP + -300) = iVar3;
          } while ((int)piVar7 < 0x7033f8);
          uVar9 = DAT_007033d4;
          if (*(int *)(unaff_EBP + -0x118) == 5) {
            BVar8 = ___crtGetStringTypeA
                              ((_locale_t)0x1,0x6c9b48,(LPCSTR)0x7f,unaff_EBP + -0x114,
                               *(LPWORD *)(unaff_EBP + -0x11c),DAT_00724cd8,1);
            if (BVar8 == 0) {
              DAT_007033d4 = 0;
            }
            else {
              uVar9 = 0;
              do {
                pbVar2 = (byte *)(unaff_EBP + -0x113 + uVar9 * 2);
                *pbVar2 = *pbVar2 & 1;
                uVar9 = uVar9 + 1;
              } while (uVar9 < 0x7f);
              iVar4 = _memcmp((void *)(unaff_EBP + -0x114),&DAT_006c9a48,0xfe);
              DAT_007033d4 = (uint)(iVar4 == 0);
            }
            DAT_007033d0 = DAT_00724ce8;
            uVar9 = DAT_007033d4;
          }
        }
        DAT_00703b80 = uVar9;
        if (unaff_ESI == 1) {
          DAT_00724cec = *(undefined4 *)(unaff_EBP + -0x11c);
        }
        iVar4 = (**(code **)(&DAT_00703510 + unaff_ESI * 0xc))();
        if (iVar4 == 0) {
          if (*(undefined **)(unaff_EBP + -0x120) != &DAT_00703370) {
            _free(*(void **)(unaff_EBP + -0x120));
          }
          uVar6 = (&DAT_0070350c)[unaff_ESI * 3];
        }
        else {
          pvVar5 = *(void **)(unaff_EBP + -0x124);
          (&DAT_0070350c)[unaff_ESI * 3] = *(undefined4 *)(unaff_EBP + -0x120);
          _free(pvVar5);
          *puVar1 = *(uint *)(unaff_EBP + -0x13c);
          DAT_00724ce8 = *(int *)(unaff_EBP + -0x128);
          uVar6 = 0;
        }
      }
    }
  }
  return uVar6;
}

