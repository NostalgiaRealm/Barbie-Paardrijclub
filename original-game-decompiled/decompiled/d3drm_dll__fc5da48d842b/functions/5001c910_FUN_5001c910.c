
/* ==== FUN_5001c910 @ 5001c910 ==== 
 * signature: undefined4 __cdecl FUN_5001c910(undefined4 param_1, undefined4 param_2, int * param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7)
 * body: 5001c910-5001c987
 */

undefined4 __cdecl
FUN_5001c910(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  LPCSTR pCVar3;
  
  piVar1 = FUN_5001cf20(param_1,param_2,param_3);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = FUN_5001c990(piVar1,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  pCVar3 = (LPCSTR)(**(code **)(*param_3 + 0xc))(param_3);
  if ((param_7 != 0) && (pCVar3 != (LPCSTR)0x0)) {
    FUN_500140a0(param_4,pCVar3);
  }
  FUN_5001cd80(piVar1);
  return 1;
}


