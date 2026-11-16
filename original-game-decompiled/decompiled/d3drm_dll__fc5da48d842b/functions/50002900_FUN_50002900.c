
/* ==== FUN_50002900 @ 50002900 ==== 
 * signature: undefined4 __cdecl FUN_50002900(LPCSTR param_1, int param_2)
 * body: 50002900-50002955
 */

undefined4 __cdecl FUN_50002900(LPCSTR param_1,int param_2)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_50002960(0,param_1,param_2,&local_4);
  if (iVar1 < 0) {
    return 0;
  }
  if (local_4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(local_4 + 8) + 0xc);
  }
  FUN_50004240(iVar1);
  if (local_4 != 0) {
    return *(undefined4 *)(*(int *)(local_4 + 8) + 0xc);
  }
  return 0;
}


