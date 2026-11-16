
/* ==== FUN_52227a90 @ 52227a90 ==== 
 * signature: int __cdecl FUN_52227a90(uint param_1)
 * body: 52227a90-52227aac
 */

int __cdecl FUN_52227a90(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; (param_1 & 1) == 0; param_1 = param_1 >> 1) {
    iVar1 = iVar1 + 1;
  }
  return *(int *)(&DAT_52234034 + param_1 * 4) + -8 + iVar1;
}


