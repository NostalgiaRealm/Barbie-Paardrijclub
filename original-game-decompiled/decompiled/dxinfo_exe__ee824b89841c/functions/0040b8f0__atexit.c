
/* ==== _atexit @ 0040b8f0 ==== 
 * signature: int __cdecl _atexit(_func_4879 * param_1)
 * body: 0040b8f0-0040b902
 * note: Library Function - Single Match  _atexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 1998 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return -(uint)(p_Var1 == (_onexit_t)0x0);
}


