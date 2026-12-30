// FUN_00552600 at 00552600

char __fastcall FUN_00552600(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  float *unaff_ESI;
  int unaff_EDI;
  float local_10;
  int local_c;
  
  uVar7 = 0;
  local_c = 0;
  pfVar8 = (float *)(unaff_EDI + 0x1bc);
  pfVar6 = (float *)(unaff_EDI + 0x180);
  while( true ) {
    local_10 = *unaff_ESI * pfVar6[-1];
    if (pfVar6[-1] <= 0.0) {
      fVar1 = pfVar6[-1] * *param_2;
    }
    else {
      fVar1 = local_10;
      local_10 = pfVar6[-1] * *param_2;
    }
    fVar3 = unaff_ESI[1] * *pfVar6;
    if (*pfVar6 <= 0.0) {
      fVar4 = param_2[1] * *pfVar6;
    }
    else {
      fVar4 = fVar3;
      fVar3 = param_2[1] * *pfVar6;
    }
    local_10 = fVar3 + local_10;
    fVar3 = unaff_ESI[2] * pfVar6[1];
    if (pfVar6[1] <= 0.0) {
      fVar2 = param_2[2] * pfVar6[1];
    }
    else {
      fVar2 = fVar3;
      fVar3 = param_2[2] * pfVar6[1];
    }
    local_10 = fVar3 + local_10;
    if (*pfVar8 < fVar2 + fVar4 + fVar1) break;
    if (local_10 < *pfVar8) {
      local_c = local_c + 1;
    }
    uVar7 = uVar7 + 1;
    pfVar8 = pfVar8 + 1;
    pfVar6 = pfVar6 + 4;
    if (3 < uVar7) {
      fVar1 = *(float *)(unaff_EDI + 0x200) * *unaff_ESI;
      if (*(float *)(unaff_EDI + 0x200) <= 0.0) {
        local_10 = *(float *)(unaff_EDI + 0x200) * *param_2;
        fVar3 = fVar1;
      }
      else {
        fVar3 = *(float *)(unaff_EDI + 0x200) * *param_2;
        local_10 = fVar1;
      }
      fVar1 = unaff_ESI[1] * *(float *)(unaff_EDI + 0x204);
      if (*(float *)(unaff_EDI + 0x204) <= 0.0) {
        fVar4 = param_2[1] * *(float *)(unaff_EDI + 0x204);
        fVar2 = fVar1;
      }
      else {
        fVar2 = param_2[1] * *(float *)(unaff_EDI + 0x204);
        fVar4 = fVar1;
      }
      local_10 = fVar4 + local_10;
      fVar1 = unaff_ESI[2] * *(float *)(unaff_EDI + 0x208);
      if (*(float *)(unaff_EDI + 0x208) <= 0.0) {
        fVar5 = param_2[2] * *(float *)(unaff_EDI + 0x208);
        fVar4 = fVar1;
      }
      else {
        fVar4 = param_2[2] * *(float *)(unaff_EDI + 0x208);
        fVar5 = fVar1;
      }
      local_10 = fVar5 + local_10;
      fVar4 = fVar4 + fVar2 + fVar3;
      fVar1 = *(float *)(unaff_EDI + 0xbc) + *(float *)(unaff_EDI + 0x220);
      if ((local_10 <= fVar1) &&
         (fVar3 = *(float *)(unaff_EDI + 0xb8) + *(float *)(unaff_EDI + 0x220), fVar3 <= fVar4)) {
        if (fVar4 < fVar1) {
          local_c = local_c + 1;
        }
        if (fVar3 < local_10) {
          local_c = local_c + 1;
        }
        return (local_c != 6) + '\x01';
      }
      return '\0';
    }
  }
  return '\0';
}

