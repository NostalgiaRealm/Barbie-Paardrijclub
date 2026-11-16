
/* ==== FUN_00465680 @ 00465680 ==== 
 * signature: undefined4 __thiscall FUN_00465680(void * this, uint param_1)
 * body: 00465680-004656b0
 */

undefined4 __thiscall FUN_00465680(void *this,uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 == *(undefined4 **)((int)this + 8)) {
    return 0;
  }
  do {
    if ((puVar1[1] & param_1) == param_1) {
      return *puVar1;
    }
    puVar1 = puVar1 + 3;
  } while (puVar1 != *(undefined4 **)((int)this + 8));
  return 0;
}


