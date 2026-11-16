
/* ==== FUN_70004a30 @ 70004a30 ==== 
 * signature: int __stdcall FUN_70004a30(int * param_1, uint * param_2, char * param_3)
 * body: 70004a30-70004a9d
 */

int FUN_70004a30(int *param_1,uint *param_2,char *param_3)

{
  int iVar1;
  uint local_228 [138];
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x124);
    if (-1 < iVar1) {
      local_228[0] = 0x228;
      iVar1 = FUN_700049c0(param_1 + 1,local_228,param_3);
      if (-1 < iVar1) {
        FUN_70008070((int)param_2,(int)local_228);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


