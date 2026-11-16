
/* ==== FUN_2bf660d0 @ 2bf660d0 ==== 
 * signature: int __cdecl FUN_2bf660d0(int param_1, int param_2, uint param_3)
 * body: 2bf660d0-2bf660eb
 */

int __cdecl FUN_2bf660d0(int param_1,int param_2,uint param_3)

{
  if (param_3 == 0) {
    param_3 = 1;
  }
  return (uint)(param_2 * param_1) / param_3 + 5;
}


