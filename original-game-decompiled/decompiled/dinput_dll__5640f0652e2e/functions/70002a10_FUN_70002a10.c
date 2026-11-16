
/* ==== FUN_70002a10 @ 70002a10 ==== 
 * signature: int __stdcall FUN_70002a10(int * param_1, uint * param_2, uint param_3, int param_4)
 * body: 70002a10-70002a85
 */

int FUN_70002a10(int *param_1,uint *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint local_240 [144];
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x124013c);
    if (-1 < iVar1) {
      local_240[0] = 0x240;
      iVar1 = FUN_70002980(param_1 + 1,local_240,param_3,param_4);
      if (-1 < iVar1) {
        FUN_70007fb0(param_2,(int)local_240);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


