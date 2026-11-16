
/* ==== FUN_58883fa0 @ 58883fa0 ==== 
 * signature: undefined4 __stdcall FUN_58883fa0(int param_1, undefined4 * param_2)
 * body: 58883fa0-58883fdd
 */

undefined4 FUN_58883fa0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  LPSTR pCVar3;
  
  *param_2 = 0;
  iVar1 = *(int *)(param_1 + 0x38);
  if ((iVar1 != 0) && (*(LPCSTR *)(iVar1 + 8) != (LPCSTR)0x0)) {
    iVar2 = lstrlenA(*(LPCSTR *)(iVar1 + 8));
    if (iVar2 != 0) {
      pCVar3 = FUN_58885b50(*(LPCSTR *)(iVar1 + 8));
      *param_2 = pCVar3;
    }
  }
  return 0;
}


