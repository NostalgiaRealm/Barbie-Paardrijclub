
/* ==== FUN_70008660 @ 70008660 ==== 
 * signature: undefined __stdcall FUN_70008660(HKEY param_1, LPCSTR param_2)
 * body: 70008660-70008674
 */

void FUN_70008660(HKEY param_1,LPCSTR param_2)

{
  RegDeleteValueA(param_1,param_2);
  return;
}


