// FUN_00403d30 at 00403d30

void __cdecl FUN_00403d30(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *this;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  
  this = param_1;
  if (param_1 != param_2) {
    while (this = this + 1, this != param_2) {
      uVar3 = FUN_00402160(this,param_1);
      if ((char)uVar3 == '\0') {
        uVar3 = *this;
        uVar6 = uVar3 >> 0xc & 0xfff;
        puVar2 = this;
        do {
          puVar5 = puVar2;
          uVar1 = puVar5[-1];
          uVar4 = uVar1 >> 0xc & 0xfff;
          bVar7 = uVar6 < uVar4;
          if ((uVar6 == uVar4) &&
             (bVar7 = (uVar3 & 0xfff) < (uVar1 & 0xfff), (uVar3 & 0xfff) == (uVar1 & 0xfff))) {
            bVar7 = (int)((-(uint)((uVar3 & 0x80000000) != 0) & 0xfffffff0) + 0x20) <
                    (int)((-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
          }
          puVar2 = puVar5 + -1;
        } while (bVar7);
        if ((puVar5 != this) && (this != this + 1)) {
          FUN_00403090((int)puVar5,(int)this,this + 1);
        }
      }
      else if ((param_1 != this) && (this != this + 1)) {
        FUN_00403090((int)param_1,(int)this,this + 1);
      }
    }
  }
  return;
}

