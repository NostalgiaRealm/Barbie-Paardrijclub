
/* ==== FUN_20010250 @ 20010250 ==== 
 * signature: int * __fastcall FUN_20010250(int param_1, int param_2)
 * body: 20010250-200102b2
 */

int * __fastcall FUN_20010250(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    piVar1 = _AIL_mem_alloc_lock_4(0x424);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    *piVar1 = param_1;
    piVar1[0x100] = param_1;
    piVar1[0x101] = 0;
    piVar1[0x106] = 0;
    piVar1[0x103] = 0;
    piVar1[0x104] = 0;
    piVar1[0x102] = param_2;
    piVar1[0x105] = 0;
    piVar1[0x107] = 0;
    piVar1[0x108] = param_2;
    return piVar1;
  }
  return (int *)0x0;
}


