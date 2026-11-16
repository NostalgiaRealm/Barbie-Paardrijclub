
/* ==== FUN_2bf660f0 @ 2bf660f0 ==== 
 * signature: int __cdecl FUN_2bf660f0(int param_1, int param_2, uint param_3)
 * body: 2bf660f0-2bf6610b
 */

int __cdecl FUN_2bf660f0(int param_1,int param_2,uint param_3)

{
  if (param_3 == 0) {
    param_3 = 1;
  }
  return (uint)(param_2 * param_1) / param_3 + 5;
}


