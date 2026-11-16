
/* ==== FUN_70008450 @ 70008450 ==== 
 * signature: uint __stdcall FUN_70008450(uint param_1, uint param_2)
 * body: 70008450-7000846e
 */

uint FUN_70008450(uint param_1,uint param_2)

{
  return ((~param_2 & param_1) == 0) - 1 & 0x80070057;
}


