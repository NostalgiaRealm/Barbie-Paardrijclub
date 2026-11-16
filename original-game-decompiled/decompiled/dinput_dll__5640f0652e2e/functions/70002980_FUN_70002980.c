
/* ==== FUN_70002980 @ 70002980 ==== 
 * signature: int __stdcall FUN_70002980(int * param_1, uint * param_2, uint param_3, int param_4)
 * body: 70002980-70002a05
 */

int FUN_70002980(int *param_1,uint *param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c [3];
  
  iVar1 = FUN_70007a20(param_1,0x70001f98);
  if (-1 < iVar1) {
    iVar1 = FUN_70008410(param_2,0x2280240);
    if (-1 < iVar1) {
      piVar2 = param_1 + -1;
      FUN_70002050((int)piVar2);
      local_c[0] = 0;
      iVar1 = FUN_70002890((int)piVar2,param_3,param_4,(int)local_c);
      if ((-1 < iVar1) && (iVar1 = -0x7ff8ffa9, param_4 != 0)) {
        iVar1 = FUN_70002520((int)piVar2,(int)local_c,(int *)param_2);
      }
      FUN_70002070((int)piVar2);
    }
  }
  return iVar1;
}


