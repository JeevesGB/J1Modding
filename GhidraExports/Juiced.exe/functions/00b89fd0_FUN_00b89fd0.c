// FUN_00b89fd0 at 00b89fd0

CChevronOwnerDrawMenu * __thiscall FUN_00b89fd0(CChevronOwnerDrawMenu *param_1,uint param_2)

{
  CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu(param_1);
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

