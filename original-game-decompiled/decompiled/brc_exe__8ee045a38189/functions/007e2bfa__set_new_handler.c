
/* ==== _set_new_handler @ 007e2bfa ==== 
 * signature: _func_int_uint * __cdecl _set_new_handler(_func_int_uint * param_1)
 * body: 007e2bfa-007e2c09
 * note: Library Function - Single Match  int (__cdecl*__cdecl _set_new_handler(int (__cdecl*)(unsigned int)))(unsigned int)  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    int (__cdecl*__cdecl _set_new_handler(int (__cdecl*)(unsigned int)))(unsigned int)
   
   Library: Visual Studio 2003 Release */

_func_int_uint * __cdecl _set_new_handler(_func_int_uint *param_1)

{
  _func_int_uint *p_Var1;
  
  p_Var1 = DAT_008616ec;
  DAT_008616ec = param_1;
  return p_Var1;
}


