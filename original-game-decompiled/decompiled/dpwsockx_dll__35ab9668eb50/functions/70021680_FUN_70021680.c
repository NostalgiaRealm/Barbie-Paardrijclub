
/* ==== FUN_70021680 @ 70021680 ==== 
 * signature: undefined4 __cdecl FUN_70021680(int * param_1, uint * param_2, uint param_3)
 * body: 70021680-700216f1
 */

undefined4 __cdecl FUN_70021680(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if ((LPVOID)*param_1 == (LPVOID)0x0) {
    iVar1 = FUN_70024380(param_3);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0x8007000e;
      goto LAB_700216e0;
    }
  }
  else {
    if (param_3 <= *param_2) goto LAB_700216e0;
    iVar1 = FUN_700243c0((LPVOID)*param_1,param_3);
    if (iVar1 == 0) {
      uVar2 = 0x8007000e;
      goto LAB_700216e0;
    }
    *param_1 = iVar1;
  }
  *param_2 = param_3;
LAB_700216e0:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return uVar2;
}


