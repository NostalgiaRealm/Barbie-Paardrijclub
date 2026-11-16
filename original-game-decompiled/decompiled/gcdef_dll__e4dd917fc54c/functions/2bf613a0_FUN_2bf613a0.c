
/* ==== FUN_2bf613a0 @ 2bf613a0 ==== 
 * signature: HKEY __cdecl FUN_2bf613a0(int * param_1)
 * body: 2bf613a0-2bf613f0
 */

HKEY __cdecl FUN_2bf613a0(int *param_1)

{
  LSTATUS LVar1;
  HKEY local_4;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7910c + 1);
  }
  LVar1 = RegCreateKeyA((HKEY)0x80000002,*(LPCSTR *)(*param_1 + 0x7c),&local_4);
  if (LVar1 == 0) {
    return local_4;
  }
  return (HKEY)0x0;
}


