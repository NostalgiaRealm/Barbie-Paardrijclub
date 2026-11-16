
/* ==== FUN_70002740 @ 70002740 ==== 
 * signature: undefined __stdcall FUN_70002740(int * param_1, FARPROC param_2, undefined4 param_3, uint param_4)
 * body: 70002740-70002791
 */

void FUN_70002740(int *param_1,FARPROC param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  FARPROC local_8;
  undefined4 local_4;
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    uVar2 = FUN_70008470(param_2);
    if (-1 < (int)uVar2) {
      local_8 = param_2;
      local_4 = param_3;
      FUN_700025a0(param_1 + 1,FUN_70002700,&local_8,param_4);
    }
  }
  return;
}


