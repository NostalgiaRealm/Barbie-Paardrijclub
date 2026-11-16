
/* ==== FUN_00409412 @ 00409412 ==== 
 * signature: undefined __cdecl FUN_00409412(uint * param_1)
 * body: 00409412-00409447
 */

void __cdecl FUN_00409412(uint *param_1)

{
  int *piVar1;
  
  if ((param_1 <= DAT_0040ebd0) && (piVar1 = FUN_0040b719(param_1), piVar1 != (int *)0x0)) {
    return;
  }
  if (param_1 == (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  HeapAlloc(DAT_0040f63c,0,(int)param_1 + 0xfU & 0xfffffff0);
  return;
}


