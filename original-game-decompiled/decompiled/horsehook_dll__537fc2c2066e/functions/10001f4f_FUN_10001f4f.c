
/* ==== FUN_10001f4f @ 10001f4f ==== 
 * signature: int * __cdecl FUN_10001f4f(uint * param_1)
 * body: 10001f4f-10001f9c
 */

int * __cdecl FUN_10001f4f(uint *param_1)

{
  int *piVar1;
  
  if (param_1 <= DAT_10005340) {
    FUN_10001dc6(9);
    piVar1 = FUN_10002bc9(param_1);
    FUN_10001e27(9);
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  piVar1 = HeapAlloc(DAT_100057a8,0,(int)param_1 + 0xfU & 0xfffffff0);
  return piVar1;
}


