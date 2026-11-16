
/* ==== FUN_5888b970 @ 5888b970 ==== 
 * signature: undefined4 __stdcall FUN_5888b970(undefined4 param_1, int param_2)
 * body: 5888b970-5888b9c8
 */

undefined4 FUN_5888b970(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    FUN_58885000((LPCSTR)0x0);
    piVar1 = (int *)FUN_58883cc0();
    FUN_58883cf0(piVar1);
    FUN_58882f90();
    FUN_5888bb10();
    FUN_5888ba60();
    return 1;
  }
  if (param_2 == 1) {
    FUN_5888b9d0();
    iVar2 = FUN_5888bae0();
    if (iVar2 == 0) {
      FUN_5888ba60();
      return 0;
    }
  }
  return 1;
}


