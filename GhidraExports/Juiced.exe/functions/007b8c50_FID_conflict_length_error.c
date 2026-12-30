// FID_conflict:length_error at 007b8c50

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::ios_base::failure::failure(class std::ios_base::failure const &)
    public: __thiscall std::length_error::length_error(class std::length_error const &)
    public: __thiscall std::out_of_range::out_of_range(class std::out_of_range const &)
   
   Library: Visual Studio 2003 Debug */

undefined4 * __thiscall FID_conflict_length_error(undefined4 *param_1,undefined4 param_2)

{
  FID_conflict_runtime_error(param_2);
  *param_1 = &PTR_FUN_0103d188;
  return param_1;
}

