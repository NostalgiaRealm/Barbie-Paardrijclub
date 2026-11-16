
/* ==== FUN_700030b0 @ 700030b0 ==== 
 * signature: int * __stdcall FUN_700030b0(int param_1)
 * body: 700030b0-700030d0
 */

int * FUN_700030b0(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = 0;
  pbVar1 = DirectInputData_70001e80;
  do {
    if (*(int *)pbVar1 == param_1) {
      return (int *)pbVar1;
    }
    uVar2 = uVar2 + 1;
    pbVar1 = pbVar1 + 0xc;
  } while (uVar2 < 0xb);
  return (int *)0x0;
}


