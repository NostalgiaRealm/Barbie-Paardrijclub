
/* ==== FUN_beb0afb0 @ beb0afb0 ==== 
 * signature: undefined4 __stdcall FUN_beb0afb0(undefined4 param_1, LPCSTR param_2, LPCSTR param_3, undefined4 * param_4)
 * body: beb0afb0-beb0b038
 */

undefined4 FUN_beb0afb0(undefined4 param_1,LPCSTR param_2,LPCSTR param_3,undefined4 *param_4)

{
  LPWSTR pWVar1;
  undefined4 uVar2;
  LPWSTR pWVar3;
  
  pWVar1 = (LPWSTR)0x0;
  pWVar3 = (LPWSTR)0x0;
  uVar2 = 0;
  if (param_2 != (LPCSTR)0x0) {
    pWVar3 = FUN_beb08fb0(param_2);
    if (pWVar3 == (LPWSTR)0x0) {
      param_4[2] = 0x8007000e;
      goto LAB_beb0b016;
    }
  }
  if (param_3 != (LPCSTR)0x0) {
    pWVar1 = FUN_beb08fb0(param_3);
    if (pWVar1 == (LPWSTR)0x0) {
      param_4[2] = 0x8007000e;
      goto LAB_beb0b016;
    }
  }
  uVar2 = (*(code *)*param_4)(param_1,pWVar3,pWVar1,param_4[1]);
  param_4[2] = 0;
LAB_beb0b016:
  if (pWVar3 != (LPWSTR)0x0) {
    FUN_beb08f40(pWVar3);
  }
  if (pWVar1 != (LPWSTR)0x0) {
    FUN_beb08f40(pWVar1);
  }
  return uVar2;
}


