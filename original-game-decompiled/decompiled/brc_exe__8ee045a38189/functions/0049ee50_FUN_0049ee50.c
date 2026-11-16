
/* ==== FUN_0049ee50 @ 0049ee50 ==== 
 * signature: uint __thiscall FUN_0049ee50(void * this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0049ee50-0049ee85
 */

uint __thiscall
FUN_0049ee50(void *this,uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= param_1) {
    return param_1 & 0xffff0000;
  }
  uVar1 = (**(code **)(**(int **)(*(int *)((int)this + 4) + param_1 * 4) + 8))
                    (param_2,param_3,param_4);
  return uVar1;
}


