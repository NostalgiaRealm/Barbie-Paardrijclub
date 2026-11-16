
/* ==== FUN_beaf1170 @ beaf1170 ==== 
 * signature: undefined4 __thiscall FUN_beaf1170(void * this, int * param_1, int * param_2, int * param_3, int * param_4, int param_5, int param_6)
 * body: beaf1170-beaf11e8
 */

undefined4 __thiscall
FUN_beaf1170(void *this,int *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = *(int *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0xc);
  bVar3 = param_5 + param_6 <= iVar1;
  *param_1 = iVar2 + param_5;
  if (bVar3) {
    *param_2 = param_6;
  }
  else {
    *param_2 = iVar1 - param_5;
  }
  if ((param_3 != (int *)0x0) && (*param_3 = iVar2, bVar3)) {
    *param_3 = 0;
  }
  if (param_4 != (int *)0x0) {
    if (!bVar3) {
      *param_4 = (param_6 - iVar1) + param_5;
      return 0;
    }
    *param_4 = 0;
  }
  return 0;
}


