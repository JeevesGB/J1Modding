// FUN_005e9271 at 005e9271

uint * FUN_005e9271(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint unaff_ESI;
  uint unaff_EDI;
  uint local_8;
  
  puVar4 = (uint *)FUN_004eea60(unaff_EDI << 4);
  if (puVar4 != (uint *)0x0) {
    fVar1 = (float)(int)unaff_ESI;
    if ((int)unaff_ESI < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)unaff_EDI;
    if ((int)unaff_EDI < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_8 = 0;
    puVar6 = puVar4;
    if (unaff_EDI != 0) {
      do {
        fVar3 = (float)(int)local_8;
        if ((int)local_8 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar3 = (fVar3 + 0.5) * (fVar1 / fVar2) + 0.5;
        uVar5 = (uint)ROUND(fVar3);
        uVar7 = uVar5 - 1;
        fVar3 = ((float)(int)uVar5 + 1.0) - fVar3;
        if ((int)uVar7 < 0) {
          uVar7 = -(uint)(param_1 != 0) & unaff_ESI - 1;
        }
        if (unaff_ESI <= uVar5) {
          uVar5 = ~-(uint)(param_1 != 0) & unaff_ESI - 1;
        }
        puVar6[1] = (uint)fVar3;
        *puVar6 = uVar7;
        puVar6[2] = uVar5;
        local_8 = local_8 + 1;
        puVar6[3] = (uint)(1.0 - fVar3);
        puVar6 = puVar6 + 4;
      } while (local_8 < unaff_EDI);
    }
  }
  return puVar4;
}

