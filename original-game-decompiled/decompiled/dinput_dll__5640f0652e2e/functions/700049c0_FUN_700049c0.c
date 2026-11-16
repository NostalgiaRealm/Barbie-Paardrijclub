
/* ==== FUN_700049c0 @ 700049c0 ==== 
 * signature: int __stdcall FUN_700049c0(int * param_1, uint * param_2, char * param_3)
 * body: 700049c0-70004a26
 */

int FUN_700049c0(int *param_1,uint *param_2,char *param_3)

{
  int iVar1;
  undefined4 local_22c [139];
  
  iVar1 = FUN_70007a20(param_1,0x70001f98);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x228);
    if (-1 < iVar1) {
      iVar1 = FUN_70004700((int)(param_1 + -1),param_3,local_22c);
      if (-1 < iVar1) {
        FUN_70004780(param_1 + -1,(int)param_2,(int)local_22c);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


