
/* ==== FUN_7000d030 @ 7000d030 ==== 
 * signature: undefined __stdcall FUN_7000d030(int * param_1, uint * param_2, uint param_3)
 * body: 7000d030-7000d073
 */

void FUN_7000d030(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000c5cc);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x468);
    if (-1 < iVar1) {
      uVar2 = FUN_70008450(param_3,7);
      if (-1 < (int)uVar2) {
        FUN_7000e440((int)param_2,param_3);
      }
    }
  }
  return;
}


