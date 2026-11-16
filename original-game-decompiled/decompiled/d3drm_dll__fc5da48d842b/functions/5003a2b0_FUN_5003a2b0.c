
/* ==== FUN_5003a2b0 @ 5003a2b0 ==== 
 * signature: int __stdcall FUN_5003a2b0(int param_1, int * param_2, int param_3)
 * body: 5003a2b0-5003a30c
 */

int FUN_5003a2b0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_50039c70(param_1,param_2,param_3);
  if (iVar1 != 0) {
    if (param_1 != 0) {
      return iVar1;
    }
    if (iVar1 != -0x7789fe84) {
      return iVar1;
    }
    iVar1 = FUN_50039c70(0,param_2,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}


