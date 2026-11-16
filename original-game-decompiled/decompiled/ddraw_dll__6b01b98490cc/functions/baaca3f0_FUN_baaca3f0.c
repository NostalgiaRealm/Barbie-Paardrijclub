
/* ==== FUN_baaca3f0 @ baaca3f0 ==== 
 * signature: undefined __cdecl FUN_baaca3f0(undefined4 * param_1, undefined4 * param_2)
 * body: baaca3f0-baaca41c
 */

void __cdecl FUN_baaca3f0(undefined4 *param_1,undefined4 *param_2)

{
  HGDIOBJ ho;
  
  ho = SelectObject((HDC)*param_1,(HGDIOBJ)*param_2);
  DeleteObject(ho);
  DeleteDC((HDC)*param_1);
  return;
}


