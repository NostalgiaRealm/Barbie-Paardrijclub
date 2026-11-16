
/* ==== get_short_arg @ 00411610 ==== 
 * signature: undefined2 __cdecl get_short_arg(undefined4 * param_1)
 * body: 00411610-0041161f
 * note: Library Function - Single Match  _get_short_arg  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _get_short_arg
   
   Library: Visual Studio 1998 Release */

undefined2 __cdecl get_short_arg(undefined4 *param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  *param_1 = puVar1 + 2;
  return *puVar1;
}


