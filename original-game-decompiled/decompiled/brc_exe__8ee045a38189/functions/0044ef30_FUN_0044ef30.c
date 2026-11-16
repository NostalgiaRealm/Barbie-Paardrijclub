
/* ==== FUN_0044ef30 @ 0044ef30 ==== 
 * signature: int __stdcall FUN_0044ef30(int * param_1)
 * body: 0044ef30-0044ef49
 */

int FUN_0044ef30(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0044ef50((int)param_1);
  return (uVar1 & 0xffff) + *param_1 + (int)param_1;
}


