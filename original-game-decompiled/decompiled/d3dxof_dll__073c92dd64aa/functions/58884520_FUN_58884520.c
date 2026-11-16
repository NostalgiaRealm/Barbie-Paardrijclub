
/* ==== FUN_58884520 @ 58884520 ==== 
 * signature: undefined4 __stdcall FUN_58884520(int param_1, LPCSTR param_2, int * param_3, undefined4 * param_4)
 * body: 58884520-58884559
 */

undefined4 FUN_58884520(int param_1,LPCSTR param_2,int *param_3,undefined4 *param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  pfVar1 = FUN_58884560(param_1,param_2,param_3);
  *param_4 = pfVar1;
  if (pfVar1 == (float *)0x0) {
    uVar2 = FUN_58884fe0();
    *param_3 = 0;
  }
  return uVar2;
}


