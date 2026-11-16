
/* ==== FUN_70057540 @ 70057540 ==== 
 * signature: int __cdecl FUN_70057540(byte * param_1, byte * param_2, int param_3)
 * body: 70057540-70057577
 */

int __cdecl FUN_70057540(byte *param_1,byte *param_2,int param_3)

{
  if (param_3 == 0) {
    return 0;
  }
  do {
    if (param_3 == 0) {
      return 0;
    }
    param_3 = param_3 + -1;
  } while (*param_2 == *param_1);
  return (uint)*param_1 - (uint)*param_2;
}


