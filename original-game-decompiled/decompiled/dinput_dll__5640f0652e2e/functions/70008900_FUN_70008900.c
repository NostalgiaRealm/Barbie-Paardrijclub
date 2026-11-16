
/* ==== FUN_70008900 @ 70008900 ==== 
 * signature: undefined __stdcall FUN_70008900(uint * param_1, undefined * param_2, DWORD param_3, LPVOID param_4, DWORD param_5)
 * body: 70008900-70008934
 */

void FUN_70008900(uint *param_1,undefined *param_2,DWORD param_3,LPVOID param_4,DWORD param_5)

{
  if ((*param_1 & 8) == 0) {
    FUN_70008880(param_3,param_4,param_5,(LPVOID)0x0,0);
    return;
  }
  (*(code *)param_2)(param_4);
  return;
}


