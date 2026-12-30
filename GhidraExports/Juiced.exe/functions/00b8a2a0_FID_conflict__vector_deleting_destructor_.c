// FID_conflict:`vector_deleting_destructor' at 00b8a2a0

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall __non_rtti_object::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall bad_cast::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall bad_typeid::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall exception::`vector deleting destructor'(unsigned int)
     6 names - too many to list
   
   Library: Visual Studio 2003 Release */

void * __thiscall FID_conflict__vector_deleting_destructor_(void *param_1,uint param_2)

{
  if ((param_2 & 2) == 0) {
    FUN_00b8a210();
    if ((param_2 & 1) != 0) {
      _free(param_1);
    }
  }
  else {
    _eh_vector_destructor_iterator_(param_1,0x34,*(int *)((int)param_1 + -4),FUN_00b8a210);
    if ((param_2 & 1) != 0) {
      _free((void *)((int)param_1 + -4));
    }
    param_1 = (void *)((int)param_1 + -4);
  }
  return param_1;
}

