// FUN_00f97aac at 00f97aac

void FUN_00f97aac(undefined4 param_1)

{
  char *local_214;
  undefined4 local_210;
  char local_20c [516];
  int local_8;
  
  uRam0041c5c8 = (*(code *)0x8bffff34)();
                    /* WARNING: Read-only address (ram,0x0041c5c8) is written */
  local_8 = (*(code *)0x71e801c7)(0,0x416198);
  _sprintf(local_20c,(char *)0x4161b0,0x4161a4,0xd90c2444);
  local_214 = local_20c;
  local_210 = param_1;
  if (local_8 != 0) {
    (*(code *)0x83007655)(local_8,1,0,0,0,2,0,&local_214,0);
    (*(code *)0xb0be1824)(local_8);
  }
  return;
}

