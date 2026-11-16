
/* ==== FUN_70005cf0 @ 70005cf0 ==== 
 * signature: undefined __stdcall FUN_70005cf0(HWND param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int * param_6)
 * body: 70005cf0-70005d6b
 */

void FUN_70005cf0(HWND param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 int *param_6)

{
  int iVar1;
  
  if (((param_2 == DAT_70010438) && (iVar1 = FUN_70007a20(param_6,0x7001006c), -1 < iVar1)) &&
     ((HWND)param_6[4] == param_1)) {
    FUN_70007640((int)param_6);
    iVar1 = FUN_7000e110(param_6[2],(tagJOYCAPSA *)0x0,(int)(param_6 + 0x9f),10);
    if (-1 < iVar1) {
      FUN_70006970((int)param_6,(int)(param_6 + 0xa4));
    }
    FUN_70007660(param_6);
  }
  FUN_70009ff0(param_1,param_2,param_3,param_4);
  return;
}


