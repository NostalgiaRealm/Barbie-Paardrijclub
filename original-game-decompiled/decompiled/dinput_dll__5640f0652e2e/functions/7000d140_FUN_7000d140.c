
/* ==== FUN_7000d140 @ 7000d140 ==== 
 * signature: undefined __stdcall FUN_7000d140(int * param_1, HWND param_2, char * param_3)
 * body: 7000d140-7000d187
 */

void FUN_7000d140(int *param_1,HWND param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    uVar2 = 0;
    if (param_2 != (HWND)0x0) {
      uVar2 = FUN_70008320(param_2);
    }
    if (-1 < (int)uVar2) {
      iVar1 = FUN_70008390(param_3,0x10);
      if (-1 < iVar1) {
        FUN_7000d3c0(param_2,param_3);
      }
    }
  }
  return;
}


