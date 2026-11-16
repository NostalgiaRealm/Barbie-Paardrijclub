
/* ==== FUN_54442130 @ 54442130 ==== 
 * signature: int __thiscall FUN_54442130(void * this, int * param_1, int * param_2, int * param_3)
 * body: 54442130-5444218b
 */

int __thiscall FUN_54442130(void *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_54442190(this);
  if (iVar1 == 0) {
    if (*(int *)((int)this + 100) == 0) {
      lVar2 = __ftol();
      *param_1 = ((int)lVar2 << 0x10 | **(uint **)((int)this + 0x70)) << 8;
    }
    else {
      lVar2 = __ftol();
      *param_1 = (int)lVar2 << 0x18;
      *param_3 = *(int *)((int)this + 0x70);
    }
    *param_2 = *(int *)((int)this + 0x68);
    iVar1 = 0;
  }
  return iVar1;
}


