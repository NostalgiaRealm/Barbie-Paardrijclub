
/* ==== FUN_700018c0 @ 700018c0 ==== 
 * signature: undefined __stdcall FUN_700018c0(int * param_1, uint param_2, FARPROC param_3, undefined4 param_4, uint param_5)
 * body: 700018c0-70001916
 */

void FUN_700018c0(int *param_1,uint param_2,FARPROC param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  FARPROC local_8;
  undefined4 local_4;
  
  iVar1 = FUN_70007a20(param_1,0x700014f4);
  if (-1 < iVar1) {
    uVar2 = FUN_70008470(param_3);
    if (-1 < (int)uVar2) {
      local_8 = param_3;
      local_4 = param_4;
      FUN_700017b0(param_1 + 1,param_2,FUN_70001880,&local_8,param_5);
    }
  }
  return;
}


