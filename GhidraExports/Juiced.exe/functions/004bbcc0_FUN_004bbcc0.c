// FUN_004bbcc0 at 004bbcc0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004bbcc0(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int *unaff_ESI;
  float *pfVar4;
  undefined1 local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *unaff_ESI * 4);
  unaff_ESI[0x1d] = unaff_ESI[0x1c];
  iVar3 = 0;
  pfVar4 = (float *)(unaff_ESI + 0xb);
  do {
    if (*pfVar4 != 0.0) {
      FUN_004bbb30(*pfVar4);
    }
    iVar3 = iVar3 + 1;
    unaff_ESI[0x1d] = (int)ROUND((float)unaff_ESI[0x1d] + *pfVar4);
    *pfVar4 = 0.0;
    pfVar4 = pfVar4 + 1;
  } while (iVar3 < 10);
  fVar2 = 0.0;
  if (*(int *)(iVar1 + 0x2f0) != 0) {
    fVar2 = 50.0;
  }
  if (*(int *)(iVar1 + 0x30c) != 0) {
    fVar2 = fVar2 + 50.0;
  }
  if (*(int *)(iVar1 + 0x328) != 0) {
    fVar2 = fVar2 + 50.0;
  }
  if (*(short *)(iVar1 + 0x78) == 1) {
    fVar2 = 310.0;
  }
  if (fVar2 <= (float)unaff_ESI[0x1d]) {
    fVar2 = (float)unaff_ESI[0x1d];
  }
  iVar3 = 0;
  unaff_ESI[0x1d] = (int)ROUND(fVar2);
  do {
    if (iVar3 == 3) {
      if (unaff_ESI[0x18] == 0) {
        if ((DAT_00717ed0 <= unaff_ESI[0x1d]) && (*(int *)(iVar1 + 0x2c0) == 0)) {
          FUN_0059c000("%s (%s)",iVar1 + 0xde,
                       (&PTR_s_Player_s_crew_00717730)[*(short *)(iVar1 + 0x78)]);
          thunk_FUN_0105d8d0(0,local_24,(int)*(short *)(iVar1 + 0x78),1,
                             (int)*(short *)(iVar1 + 0x78),2,&DAT_0075fd80,&DAT_0075ef5c,
                             &DAT_0075ef6c,0,0);
        }
        if ((unaff_ESI[0x18] == 0) && (*(int *)(iVar1 + 0x2c4) != 0)) {
          FUN_004bbf00();
        }
      }
      if (*(int *)(iVar1 + 0x2c8) != 0) {
        FUN_004bbfb0();
        if (unaff_ESI[0x1d] < 0) {
          unaff_ESI[0x1d] = 0;
        }
        if (DAT_00717ed0 + -0x32 < unaff_ESI[0x1d]) {
          unaff_ESI[0x1d] = DAT_00717ed0 + -0x32;
        }
        unaff_ESI[0x1c] = unaff_ESI[0x1d];
      }
      *(undefined4 *)(iVar1 + 0x2c4) = 0;
      *(undefined4 *)(iVar1 + 0x2c8) = 0;
      *(undefined4 *)(iVar1 + 0x2c0) = 0;
    }
    else {
      if (unaff_ESI[iVar3 + 0x15] == 0) {
        if ((int)(&DAT_00717ec4)[iVar3] <= unaff_ESI[0x1d]) {
          FUN_004bbf00();
        }
        if (unaff_ESI[iVar3 + 0x15] == 0) goto LAB_004bbee3;
      }
      if (unaff_ESI[0x1d] < (int)(&DAT_00717ec4)[iVar3]) {
        FUN_004bbfb0();
      }
    }
LAB_004bbee3:
    iVar3 = iVar3 + 1;
    if (3 < iVar3) {
      return;
    }
  } while( true );
}

