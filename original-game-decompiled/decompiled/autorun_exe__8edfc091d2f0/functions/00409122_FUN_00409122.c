
/* ==== FUN_00409122 @ 00409122 ==== 
 * signature: undefined4 __stdcall FUN_00409122(void)
 * body: 00409122-00409144
 */

undefined4 FUN_00409122(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00409098) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


