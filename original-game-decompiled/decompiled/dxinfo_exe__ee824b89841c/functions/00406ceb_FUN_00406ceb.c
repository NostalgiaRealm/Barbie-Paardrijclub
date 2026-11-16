
/* ==== FUN_00406ceb @ 00406ceb ==== 
 * signature: undefined __thiscall FUN_00406ceb(void * this, undefined4 * param_1)
 * body: 00406ceb-00406d0f
 */

void __thiscall FUN_00406ceb(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0043e4ac == 0) {
    iVar1 = (**(code **)(*(int *)this + 0x60))();
    uVar2 = 1;
    if (iVar1 == 0) goto LAB_00406d04;
  }
  uVar2 = 0;
LAB_00406d04:
  (**(code **)*param_1)(uVar2);
  return;
}


