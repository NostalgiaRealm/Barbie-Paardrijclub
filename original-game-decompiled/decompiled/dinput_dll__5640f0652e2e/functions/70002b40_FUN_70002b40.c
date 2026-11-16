
/* ==== FUN_70002b40 @ 70002b40 ==== 
 * signature: int __stdcall FUN_70002b40(int * param_1, uint * param_2)
 * body: 70002b40-70002ba5
 */

int FUN_70002b40(int *param_1,uint *param_2)

{
  int iVar1;
  uint local_44c [275];
  
  iVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x2300244);
    if (-1 < iVar1) {
      local_44c[0] = 0x44c;
      iVar1 = FUN_70002a90(param_1 + 1,local_44c);
      if (-1 < iVar1) {
        FUN_70007eb0(param_2,(int)local_44c);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


