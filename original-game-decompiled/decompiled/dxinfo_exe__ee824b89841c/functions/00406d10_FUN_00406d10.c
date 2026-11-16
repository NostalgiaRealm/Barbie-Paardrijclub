
/* ==== FUN_00406d10 @ 00406d10 ==== 
 * signature: undefined __thiscall FUN_00406d10(void * this, undefined4 * param_1)
 * body: 00406d10-00406d37
 */

void __thiscall FUN_00406d10(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0043e4ac != 0) {
    iVar1 = (**(code **)(*(int *)this + 0x60))();
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_00406d2c;
  }
  uVar2 = 1;
LAB_00406d2c:
  (**(code **)*param_1)(uVar2);
  return;
}


