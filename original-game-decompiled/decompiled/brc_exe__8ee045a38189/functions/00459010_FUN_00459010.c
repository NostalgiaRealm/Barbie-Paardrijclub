
/* ==== FUN_00459010 @ 00459010 ==== 
 * signature: undefined __thiscall FUN_00459010(void * this, undefined4 * param_1)
 * body: 00459010-0045901e
 */

void __thiscall FUN_00459010(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  *(undefined4 *)this = *puVar1;
  *param_1 = puVar1;
  return;
}


