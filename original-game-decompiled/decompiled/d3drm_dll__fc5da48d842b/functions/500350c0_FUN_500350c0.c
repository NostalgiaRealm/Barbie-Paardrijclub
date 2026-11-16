
/* ==== FUN_500350c0 @ 500350c0 ==== 
 * signature: bool __cdecl FUN_500350c0(int * param_1, int * param_2)
 * body: 500350c0-500350e9
 */

bool __cdecl FUN_500350c0(int *param_1,int *param_2)

{
  uint uVar1;
  
  if (*param_2 == *param_1) {
    return true;
  }
  uVar1 = FUN_50034c30(0,*param_1,*param_2);
  return uVar1 == 0;
}


