
/* ==== FUN_00403fd0 @ 00403fd0 ==== 
 * signature: undefined4 __cdecl FUN_00403fd0(int param_1)
 * body: 00403fd0-00403ffa
 */

undefined4 __cdecl FUN_00403fd0(int param_1)

{
  LPVOID pvVar1;
  
  while (param_1 != 0) {
    pvVar1 = (LPVOID)(param_1 + -8);
    param_1 = *(int *)(param_1 + -4);
    FUN_00402500(pvVar1);
  }
  return 0;
}


