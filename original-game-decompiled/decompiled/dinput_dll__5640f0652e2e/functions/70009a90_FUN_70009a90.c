
/* ==== FUN_70009a90 @ 70009a90 ==== 
 * signature: BOOL __stdcall FUN_70009a90(HWND param_1, HANDLE param_2, int param_3)
 * body: 70009a90-70009add
 */

BOOL FUN_70009a90(HWND param_1,HANDLE param_2,int param_3)

{
  BOOL BVar1;
  
  for (; param_3 != 0; param_3 = *(int *)(param_3 + 8)) {
    *(HANDLE *)(param_3 + 0xc) = param_2;
  }
  if (param_1 == (HWND)0x0) {
    return 1;
  }
  if (param_2 != (HANDLE)0x0) {
    BVar1 = SetPropA(param_1,"DirectInputSubclassInfo",param_2);
    return BVar1;
  }
  RemovePropA(param_1,"DirectInputSubclassInfo");
  return 1;
}


