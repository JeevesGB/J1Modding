// FUN_0057a030 at 0057a030

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0057a030(int *param_1,int param_2,char *param_3)

{
  char *_Dest;
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 **ppuVar9;
  double dVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int local_294;
  int iStack_290;
  char local_288 [64];
  undefined1 *apuStack_248 [4];
  undefined1 *puStack_238;
  undefined1 *puStack_234;
  long lStack_230;
  undefined1 uStack_22c;
  undefined1 uStack_221;
  float fStack_21c;
  float fStack_218;
  undefined1 uStack_214;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  long lStack_184;
  undefined1 *puStack_180;
  long lStack_17c;
  long lStack_178;
  long lStack_174;
  long lStack_170;
  long lStack_16c;
  long lStack_168;
  long lStack_164;
  long lStack_160;
  long lStack_15c;
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [52];
  undefined1 auStack_c4 [52];
  undefined1 auStack_90 [80];
  undefined1 auStack_40 [52];
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  iVar8 = *param_1;
  iVar3 = FUN_00579780(param_1,1);
  if (iVar3 != 0) {
    return 4;
  }
  iVar3 = _strncmp(param_3,"\\pi\\",4);
  if (iVar3 != 0) {
    _Dest = (char *)*param_1;
    _strncpy(_Dest,"Unexpected data was received from the server.",0x100);
    _Dest[0xff] = '\0';
    FUN_00579720(_Dest + 0x4aa);
    _Dest[0x434] = '\x01';
    _Dest[0x435] = '\0';
    _Dest[0x436] = '\0';
    _Dest[0x437] = '\0';
    FUN_0057bd90(param_1,3);
    return 3;
  }
  iVar3 = FUN_00579860("\\profileid\\");
  if (iVar3 != 0) {
    lVar4 = _atol(local_288);
    FUN_005769c0();
    ppuVar9 = apuStack_248;
    for (iVar3 = 0x3c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppuVar9 = (undefined1 *)0x0;
      ppuVar9 = ppuVar9 + 1;
    }
    apuStack_248[0] = auStack_118;
    apuStack_248[1] = auStack_f8;
    apuStack_248[3] = auStack_138;
    apuStack_248[2] = auStack_c4;
    puStack_238 = auStack_158;
    puStack_180 = auStack_40;
    puStack_234 = auStack_90;
    iVar3 = FUN_00579860("\\nick\\");
    if (iVar3 == 0) {
      auStack_118[0] = 0;
    }
    iVar3 = FUN_00579860("\\uniquenick\\");
    if (iVar3 == 0) {
      auStack_f8[0] = 0;
    }
    iVar3 = FUN_00579860("\\email\\");
    if (iVar3 == 0) {
      auStack_c4[0] = 0;
    }
    iVar3 = FUN_00579860("\\firstname\\");
    if (iVar3 == 0) {
      auStack_138[0] = 0;
    }
    iVar3 = FUN_00579860("\\lastname\\");
    if (iVar3 == 0) {
      auStack_158[0] = 0;
    }
    iVar3 = FUN_00579860("\\icquin\\");
    if (iVar3 == 0) {
      lStack_230 = -1;
    }
    else {
      lStack_230 = _atol(local_288);
    }
    iVar3 = FUN_00579860("\\homepage\\");
    if (iVar3 == 0) {
      auStack_90[0] = 0;
    }
    iVar3 = FUN_00579860("\\zipcode\\");
    if (iVar3 == 0) {
      uStack_22c = 0;
    }
    iVar3 = FUN_00579860("\\countrycode\\");
    if (iVar3 == 0) {
      uStack_221 = 0;
    }
    iVar3 = FUN_00579860("\\lon\\");
    if (iVar3 == 0) {
      fStack_21c = 0.0;
    }
    else {
      dVar10 = _atof(local_288);
      fStack_21c = (float)dVar10;
    }
    iVar3 = FUN_00579860("\\lat\\");
    if (iVar3 == 0) {
      fStack_218 = 0.0;
    }
    else {
      dVar10 = _atof(local_288);
      fStack_218 = (float)dVar10;
    }
    iVar3 = FUN_00579860("\\loc\\");
    if (iVar3 == 0) {
      uStack_214 = 0;
    }
    iVar3 = FUN_00579860("\\birthday\\");
    if (iVar3 == 0) {
      uStack_194 = 0;
      uStack_190 = 0;
      uStack_18c = 0;
    }
    else {
      puVar7 = &uStack_18c;
      puVar12 = &uStack_190;
      puVar11 = &uStack_194;
      lVar5 = _atol(local_288);
      iVar3 = FUN_00579da0(param_1,lVar5,puVar11,puVar12,puVar7);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    iVar3 = FUN_00579860("\\sex\\");
    if (iVar3 == 0) {
      iStack_188 = 0x502;
    }
    else if (local_288[0] == '0') {
      iStack_188 = 0x500;
    }
    else {
      iStack_188 = (local_288[0] != '1') + 0x501;
    }
    iVar3 = FUN_00579860("\\pmask\\");
    if (iVar3 == 0) {
      lStack_184 = -1;
    }
    else {
      lStack_184 = _atol(local_288);
    }
    puVar2 = puStack_180;
    iVar3 = FUN_00579860("\\aim\\");
    if (iVar3 == 0) {
      *puVar2 = 0;
    }
    iVar3 = FUN_00579860("\\pic\\");
    if (iVar3 == 0) {
      lStack_17c = 0;
    }
    else {
      lStack_17c = _atol(local_288);
    }
    iVar3 = FUN_00579860("\\occ\\");
    if (iVar3 == 0) {
      lStack_178 = 0;
    }
    else {
      lStack_178 = _atol(local_288);
    }
    iVar3 = FUN_00579860("\\ind\\");
    if (iVar3 == 0) {
      lStack_174 = 0;
    }
    else {
      lStack_174 = _atol(local_288);
    }
    iVar3 = FUN_00579860("\\inc\\");
    if (iVar3 == 0) {
      lStack_170 = 0;
    }
    else {
      lStack_170 = _atol(local_288);
    }
    iVar3 = FUN_00579860("\\mar\\");
    if (iVar3 == 0) {
      lStack_16c = 0;
    }
    else {
      lStack_16c = _atol(local_288);
    }
    iVar3 = FUN_00579860("\\chc\\");
    if (iVar3 == 0) {
      lStack_168 = 0;
    }
    else {
      lStack_168 = _atol(local_288);
    }
    iVar3 = FUN_00579860(&DAT_006fae48);
    if (iVar3 == 0) {
      lStack_164 = 0;
    }
    else {
      lStack_164 = _atol(local_288);
    }
    iVar3 = FUN_00579860(&DAT_006fae40);
    if (iVar3 == 0) {
      lStack_160 = 0;
    }
    else {
      lStack_160 = _atol(local_288);
    }
    iVar3 = FUN_00579860("\\conn\\");
    if (iVar3 == 0) {
      lStack_15c = 0;
    }
    else {
      lStack_15c = _atol(local_288);
    }
    iVar3 = FUN_00579860("\\sig\\");
    if (iVar3 != 0) {
      iStack_290 = *(int *)(iVar8 + 0x100);
      for (piVar1 = *(int **)(iVar8 + 0x450); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xf]) {
        if ((piVar1[3] == lVar4) && (*piVar1 == 0x65)) {
          if (local_294 == 0) {
            local_294 = FUN_00576910(param_1);
          }
          *piVar1 = 0x66;
          iStack_290 = 1;
        }
      }
      if ((local_294 == 0) && (*(int *)(iVar8 + 0x100) != 0)) {
        local_294 = FUN_00576910(param_1);
      }
      if (iStack_290 != 0) {
        _free(*(void **)(local_294 + 0x18));
        *(undefined4 *)(local_294 + 0x18) = 0;
        uVar6 = FUN_0056dfb0();
        *(undefined4 *)(local_294 + 0x18) = uVar6;
      }
      if (*(int *)(iVar8 + 0x100) != 0) {
        FUN_0057ab00(apuStack_248);
      }
      iVar8 = *(int *)(param_2 + 0xc);
      uVar6 = *(undefined4 *)(param_2 + 0x10);
      if (iVar8 != 0) {
        puVar7 = _malloc(0x3f0);
        if (puVar7 == (undefined4 *)0x0) {
          FUN_00579ca0();
          return 1;
        }
        FUN_00579e20();
        *puVar7 = 0;
        puVar7[1] = lVar4;
        iVar8 = FUN_0057be00(iVar8,uVar6,puVar7,param_2,0);
        if (iVar8 != 0) {
          return iVar8;
        }
      }
      FUN_0057fc80();
      return 0;
    }
  }
  FUN_00579c60(1);
  FUN_0057bd90(param_1,3);
  return 3;
}

