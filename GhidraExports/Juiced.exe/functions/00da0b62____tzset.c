// ___tzset at 00da0b62

/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 2003 Release */

void ___tzset(void)

{
  if (DAT_00f18dec == 0) {
    __tzset();
    DAT_00f18dec = DAT_00f18dec + 1;
  }
  return;
}

