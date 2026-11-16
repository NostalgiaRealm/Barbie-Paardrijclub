
/* ==== FUN_10003a02 @ 10003a02 ==== 
 * signature: undefined4 __stdcall FUN_10003a02(void)
 * body: 10003a02-10003a24
 */

undefined4 FUN_10003a02(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_10003978) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


