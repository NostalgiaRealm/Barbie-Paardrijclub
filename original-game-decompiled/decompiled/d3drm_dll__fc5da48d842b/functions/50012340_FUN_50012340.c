
/* ==== FUN_50012340 @ 50012340 ==== 
 * signature: undefined __cdecl FUN_50012340(undefined4 * param_1, undefined4 * param_2)
 * body: 50012340-50012382
 */

void __cdecl FUN_50012340(undefined4 *param_1,undefined4 *param_2)

{
  switch(*param_2) {
  case 0:
    FUN_50011150(param_1);
    return;
  case 1:
  case 2:
    FUN_500123a0(param_1,(int)param_2);
    return;
  case 3:
    FUN_50012040(param_1,(int)param_2);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    _abort();
  }
}


