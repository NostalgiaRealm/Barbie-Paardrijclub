
/* ==== FUN_00406434 @ 00406434 ==== 
 * signature: undefined __cdecl FUN_00406434(uint * param_1)
 * body: 00406434-00406469
 */

void __cdecl FUN_00406434(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0040f934) && (piVar1 = FUN_004086f3(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_004102bc,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


